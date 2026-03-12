#include <bits/stdc++.h>
using namespace std;

int main (){
    vector <string> document ; //this vector stores all the document information  // document = sentences 

    document.push_back("Heloo i'm trying to learn new thing by making this project CPP ");
    document.push_back(" i'm trying to make a search engin using cpp cpp cPp Cpp" );


    //inverted index : word -> set of document IDs
    unordered_map<string, set<int>> index;

    for ( int i= 0; i < document.size(); i++){  // this loop is for building the index

        stringstream ss(document[i]); // converts the sentence into a stream
        string word; // variable to store each word

        while(ss >> word){ //keep extracting words until sentence ends
            index[word].insert(i);
        }
    }


    for(auto x : index){  // this loop is for printing the whole inverted index
        cout << x.first << " -> "; //x.first = word

        for(auto docID : x.second)
        {
            cout << docID << " ";  //x.second = set of document IDs where word appears
        }

        cout << endl;
    }

    //user searching code 
    string query;
    cout << "Enter word to search: ";
    cin >> query;

    if (index.find(query) != index.end()){ //index.end() means no element found  // this line checkes if word exists in index 
        cout<< "word found in documents: ";

        for(auto docId : index[query]){
            cout << docId << "";
        }

        cout << endl;
    } 

    else {
        cout<< "Word not found in any document"<< endl; 
    }
    return 0;
}

// to complile and run type -----> g++ file.cpp -o file   then    .\file