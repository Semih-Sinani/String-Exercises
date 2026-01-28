#include <iostream>
#include <set>
#include <string>
using namespace std;

int main () {


    string words;
    int count = 0;
    int seslicount = 0;
    int sessizcount = 0;
    int wordscounter = 0;
    char mosthave = '\0';
    int retry = 0;
    int ancount = 0;
    int maxRetry = 0;

    set<char> harf;
    while (true) {
        getline(cin,words);


        if (words == "#") {
            break;
        }

        char u1[] = {'a' , 'e' ,'i' , 'o', 'u'};
        char u2[] = {'b', 'c', 'd', 'f', 'g', 'h', 'j', 'k', 'l', 'm', 'n', 'p', 'q', 'r', 's', 't', 'v', 'w', 'x', 'y', 'z'};

        for (int i = 0; i < words.length(); i++) {
            words[i] = tolower(words[i]);

            if (!isalpha(words[i])) {
                continue;
            }

            if (isalpha(words[i])) {
                harf.insert(tolower(words[i]));
            }



            retry = 0;
            for (int a = 0; a < words.length(); a++) {
                if (words[i] == words[a]) {
                    retry++;
                }
            }
            if (retry > maxRetry) {
                maxRetry = retry;
                mosthave = words[i];
            }

            if (isalpha(words[i])) {
                count++;
            }

           if (isalpha(words[i]) && (i == 0 || words[i-1]==' ')) {
               wordscounter++;
           }


             for (int j = 0; j < 5; j++) {
              if (words[i] == u1[j]) {
                  seslicount++;
              }

          }
            for (int k = 0; k < 21; k++) {
                if (words[i] == u2[k]) {
                    sessizcount++;
                }
            }
        }
        for (int z = words.length() - 1; z>=0; z--) {
            cout<<words[z];
        }

    }

    cout<<"Metindeki deigsik harf sayisi: "<<harf.size()<<" dir"<<endl;
    cout<<"Metindeki toplam harf sayisi: "<<count<<" dir."<<endl;
    cout<<"Metindeki toplam sesli harf sayisi: "<<seslicount<<" dir."<<endl;
    cout<<"Metindeki toplam sessiz harf sayisi: "<<sessizcount<<" dir."<<endl;
    cout<<"Metidneki toplam kelime sayisi: "<<wordscounter<<" dir."<<endl;
    cout<<"Metindeki en cok tekrar eden harf: "<<mosthave<<" ve kac kez: "<<maxRetry<<endl;
    return 0;
}