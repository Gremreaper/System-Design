#include<bits/stdc++.h>
using namespace std;

class DocumentEditor{
    private:

    vector<string>add_elements;
    string RenderDocuments;


    public:

    void addText(string text){
        add_elements.push_back(text);
    }

    void addImage(string image){
        add_elements.push_back(image);
    }

    string RenderDocument(){
         if(RenderDocuments.empty()){
            string result;
            for(auto element : add_elements){
                 if(element.size() > 4 && (element.substr(element.size() - 4) == ".jpg" || element.substr(element.size() - 4) == ".png")){
                        result += "[Image : " + element + "]" + '\n';
                 }else{
                        result += element + '\n';
                 }
            }
             RenderDocuments = result;
         }

         return RenderDocuments;
    }

    void SaveToFile(){
        ofstream file("document.txt");
        if(file.is_open()){
            file << RenderDocument();
            file.close();
            cout << "Added the content of the document to the file";
        }else{
            cout << "Unable to open the document at the moment, Please wait!!";
        }
    }
};

int main(){
    DocumentEditor editor;
    editor.addText("Hello, world!");
    editor.addImage("picture.jpg");
    editor.addText("This is a document editor.");

    cout << editor.RenderDocument() << endl;

    editor.SaveToFile();
}