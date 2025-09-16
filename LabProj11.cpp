// Academic Integrity Affidavit:
// I certify that this program code is my work. Others may have
// assisted me with planning and concepts, but the code was written,
// solely, by me.
// I understand that submitting code that is totally or partially
// the product of other individuals is a violation of the Academic
// Integrity Policy and accepted ethical precepts. Falsified
// execution results are also results of improper activities. Such
// violations may result in zero credit for the assignment, reduced
// credit for the assignment, or course failure.
//
// Name: Vitaliy Pikalo
// Section: 003L
// Assignment: LabProj11
//


#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct TreeNode {
    string studentName;
    float averageGrade;
    int numCourses;
    TreeNode* left;
    TreeNode* right;

    TreeNode(string name, float grade) {
        studentName = name;
        averageGrade = grade;
        numCourses = 1;
        left = nullptr;
        right = nullptr;
    }
};

void Insert(TreeNode*& root, string studentName, float grade);
void PrintTree(TreeNode* root, ofstream& out);
void DeleteTree(TreeNode* root);

int main() {
    string inputFileName, outputFileName;
    cout << "Please type the text file name: ";
    cin >> inputFileName;
    cout << "Please give the output text file name: ";
    cin >> outputFileName;

    ifstream inFile(inputFileName);
    ofstream outFile(outputFileName);

    if (!inFile.is_open()) {
        cerr << "Error: Could not open input file!" << endl;
        return 1;
    }

    if (!outFile.is_open()) {
        cerr << "Error: Could not open output file!" << endl;
        return 1;
    }

    TreeNode* root = nullptr;
    string name, course;
    float grade;

    while (inFile >> name >> course >> grade) 
        Insert(root, name, grade);

    PrintTree(root, outFile);

    cout << "You are done! You can open the file \"" << outputFileName << "\" to check." << endl;

    inFile.close();
    outFile.close();
    DeleteTree(root); 

    return 0;
}

void Insert(TreeNode*& root, string studentName, float grade)
{
    if (root == nullptr)
        root = new TreeNode(studentName, grade);
    else if (studentName < root->studentName)
        Insert(root->left, studentName, grade);
    else if (studentName > root->studentName)
        Insert(root->right, studentName, grade);
    else {
        root->averageGrade = (root->averageGrade * root->numCourses + grade) / (root->numCourses + 1);
        root->numCourses++;
    }
}

void PrintTree(TreeNode* root, ofstream& out) {
    if (root != nullptr) {
        PrintTree(root->left, out);
        out << root->studentName << " " << static_cast<int>(root->averageGrade + 0.5) << endl; // round to nearest int
        PrintTree(root->right, out);
    }
}

void DeleteTree(TreeNode* root) {
    if (root != nullptr) {
        DeleteTree(root->left);
        DeleteTree(root->right);
        delete root;
    }
}

/*


Please type the text file name: input.txt
Please give the output text file name: sorted.txt
You are done! You can open the file "sorted.txt" to check.
Press any key to continue
*/