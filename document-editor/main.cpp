#include <bits/stdc++.h>
using namespace std;

class DocumentEditor{
private:
    vector<string>documentElements;
    string renderedDocument;
public:
    void addText(string text){
        documentElements.push_back(text);
    }
    void addImage(string path){
        documentElements.push_back(path);
    }
    string renderDocument(){
        if(renderedDocument.empty()){
            for(auto element: documentElements){
                if(element.size()>4 && (element.substr(element.size()-4)==".jpg"
                        || element.substr(element.size()-4)==".png")){
                            renderedDocument+="[Image:"+element+"]\n"; 
                }else{
                    renderedDocument+=element+"\n";
                }
            }
        }
        return renderedDocument;
    }
    void saveFile(){
        ofstream file("document.txt");
        if(file.is_open()){
            file<<renderedDocument;
            file.close();
            cout<<"Document saved to document.txt"<<endl;
        }else{
            cout<<"Unable to open the file"<<endl;
        }
    }
};

int main(){
    DocumentEditor editor;
    editor.addText("Hello I am Hardatt");
    editor.addImage("bird.png");
    editor.addText("This is a bird");
    cout<<editor.renderDocument()<<endl;
    editor.saveFile();
    return 0;
}