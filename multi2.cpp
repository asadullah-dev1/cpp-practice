#include <iostream>
using namespace std;
class camera {
    public:
    string picture;

    void takepic(){
        cout <<"Taking Pic"<< picture << endl;

    }
};
class musicPlayer {
    public:
  string music;
  
  void playmusic(){
    cout<<"Playing Music"<<music<<endl;
  }

};
class SmartPhone : public camera , public musicPlayer {
    public:
    string name;
    void display(){
    cout <<" Phone name " << name << endl;
    takepic();
    playmusic();
    }
};
int main(){
    SmartPhone s1;
    s1.name="Iphone";
    s1.music="D4VD";
    s1.picture="Friend's Pic";
    s1.display();
    return 0;
}