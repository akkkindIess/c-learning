#include "iostream"
class father{
public:
    father(int h,int a):hp(h),atk(a){}
    int hp;
    int atk;
};

class hero:public father{
public:
    hero(int h,int m,int a):father(h,a),mp(m){}
    int skill_atk;
    void skill_1(){
       if(mp>=1){
            skill_atk=1;
            mp-=1;
        } 
        else{skill_atk=0;}
    }
    void skill_2(){
       if(mp>=2){
            skill_atk=2;
            mp-=2;
        } 
        else{skill_atk=0;}
    }
    void skill_3(){
        if(mp>=3){
            skill_atk=3;
            mp-=3;
        } 
        else{skill_atk=0;}
    }
    void skill_4(){
        if(mp>=1){
            hp+=1;
            mp-=1;
        }
        else{skill_atk=0;}
    }
    int mp;

};

class monster:public father{
public:
    monster(int h,int a):father(h,a){}
};

void game(hero & human,monster & shark){
    int skill_num,turn{0},mp_cover{0};
    char again;
    while(1){
        std::cout<<"战斗开始选择英雄技能"<<std::endl;
        std::cin>>skill_num;
        if(skill_num==1){
            human.skill_1();
            shark.hp-=human.skill_atk;
            human.hp-=shark.atk;
        }
        else if(skill_num==2){
            human.skill_2();
            shark.hp-=human.skill_atk;
            human.hp-=shark.atk;
        }
        else if(skill_num==3){
            if(turn%3==0){
                human.skill_3();
                shark.hp-=human.skill_atk;
            }
            human.hp-=shark.atk;
            
        }
        else if(skill_num==4){
            human.skill_4();
            human.hp-=shark.atk;
        }
        else{
            shark.hp-=human.atk;
            human.hp-=shark.atk;
        }
        std::cout<<"是否查看状态,请输入1或0"<<std::endl;
        int view;
        std::cin>>view;
        if(view==1){
            std::cout<<"英雄剩余血量"<<human.hp<<std::endl;
            std::cout<<"英雄剩余蓝量"<<human.mp<<std::endl;
            std::cout<<"怪物剩余血量"<<shark.hp<<std::endl;
        };
        
        if(human.hp<=0&&shark.hp<=0){
            std::cout<<"平局"<<std::endl;
            break;
        }
        else if(human.hp>0&&shark.hp<=0){
            std::cout<<"英雄胜利"<<std::endl;
            break;
        }
        else if(human.hp<=0&&shark.hp>0){
            std::cout<<"怪物胜利"<<std::endl;
            break;
        }
        std::cout<<"输入是否继续,退出请输入q"<<std::endl;
        std::cin>>again;
        if(again=='q'){
            break;
        };
        mp_cover+=1;
        human.mp+=mp_cover;
        turn+=1;
        

    }
}

int main(){
    int hp,mp,atk;
    std::cout<<"输入英雄血量、蓝量、攻击力"<<std::endl;
    std::cin>>hp;
    std::cin>>mp;
    std::cin>>atk;
    int hp,atk;
    std::cout<<"输入怪物血量、攻击力"<<std::endl;
    std::cin>>hp;
    std::cin>>atk;
    hero human(hp,mp,atk);
    monster shark(hp,atk);
    game(human,shark);
    // int hp,mp,atk;
    // std::cin>>hp,mp,atk;
}