#include <bits/stdc++.h>
using namespace std;

// Abstraction for document class
class DocumentElement{
public:
    virtual string render()=0;
};

//Concrete implementation of TextElement
class TextElement: public DocumentElement{
private:
    string text;
public:
    TextElement(string text){
        this->text=text;
    }
    string render() override{
        return text;
    };
};
//Concrete implementation of ImageElement
class ImageElement: public DocumentElement{
private:
    string imgPath;
public:
    ImageElement(string imgPath){
        this->imgPath=imgPath;
    }
    string render() override{
        return "[Image:"+ imgPath + "]\n";
    };
};
class NewLineElement: public DocumentElement{
public:

    string render() override{
        return "\n";
    };
};
class TabElement: public DocumentElement{
public:

    string render() override{
        return "\t";
    };
};

class Document{
private:
    vector<DocumentElement*>documentElements;
public:
    void addElement(DocumentElement* element){
        documentElements.push_back(element);
    }
    string render(){
        string result;
        for(auto element: documentElements){
            result+=element->render();
        }
        return result;
    }
};

class Persistence{
public: 
    virtual void save(string data)=0;
};

class FileStorage: public Persistence{
public:
    void save(string data) override{
        ofstream file("document.txt");
        if(file.is_open()){
            file<<data;
            file.close();
            cout<<"Document has been saved"<<endl;
        }
        else{
            cout<<"Unable to save the file"<<endl;
        }
    }
};

class DBStorage: public Persistence{
public:
    void save(string data) override{
        //DB Logic
        return ;
    }
};

class DocumentEditor{
private:
    Document* document;
    Persistence* storage;
    string renderedDocument;
public:
    DocumentEditor(Document* document, Persistence* storage){
        this->document=document;
        this->storage=storage;
    }
    void addText(string text){
        document->addElement(new TextElement(text));
    }
    void addImage(string path){
        document->addElement(new ImageElement(path));
    }
    void addNewLine(){
        document->addElement(new NewLineElement());
    }
    void addTab(){
        document->addElement(new TabElement());
    }
    string render(){
        if(renderedDocument.empty()){
            renderedDocument=document->render();
        }
        return renderedDocument;

    }
    void saveDocument(){
        storage->save(renderedDocument);
    }
};
int main(){

    Document* document=new Document();
    Persistence* persistence=new FileStorage();
    DocumentEditor* editor= new DocumentEditor(document,persistence);
    editor->addText("hello i am hardatt");
    editor->addNewLine();
    editor->addImage("profile.png");
    editor->addNewLine();
    editor->addText("The End!!");
    cout<<editor->render()<<endl;
    editor->saveDocument();
    return 0;
}