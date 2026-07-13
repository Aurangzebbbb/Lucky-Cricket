#include<iostream>
#include<iomanip>
#include<limits>
#include<conio.h>
#include<cmath>
#include<cstdlib>
#include<ctime>
#include<cctype>

using namespace std;

class Player
{
	private:
	
		string name;
		
		int score , sixes , fours , balls;
		
	public:
		
		Player(int score , int sixes , int fours , int balls)
		{
			this->score=score;
			this->sixes=sixes;
			this->fours=fours;
			this->balls=balls;
		}
		
		void setName(string n)
		{
			name=n;
		}
		
		void scoreINc(int inc)
		{
			score+=inc;
			balls++;
		}
		
		void ballInc()
		{
			balls++;
		}
		
		void hitSix()
		{
			score+=6;
			sixes++;
			balls++;
		}
		
		void hitFour()
		{
			score+=4;
			fours++;
			balls++;
		}
		
		int giveFours()
		{
			return fours;
		}
		
		int giveSixes()
		{
			return sixes;
		}
		
		int giveScore()
		{
			return score;
		}
		
		int giveBalls()
		{
			return balls;
		}
		
		string giveName()
		{
			return name;
		}
		
		float giveStrikeRate()
		{
			return balls ? score*100.0f/balls : 0;
		}
		
};

class Cricket
{
	
	private:
		
	int matchBalls , toss , target , winner ;
	char decision , tossChoice;
	Player player1 , player2;
	
	public:
		
		Cricket(int overs , string name1 , string name2):player1(0 , 0 , 0 , 0) , player2(0 , 0 , 0 , 0) , matchBalls(overs*6)
		{
			player1.setName(name1);
			player2.setName(name2);
		}
		
		void letsPlay()
		{	
			int hitChoice , ballChoice;
			
			cout<<"-----"<<endl;
			cout<<"Toss"<<endl;
			cout<<"-----"<<endl<<endl;
			
			do
			{
				cout<<"press...."<<endl;
				cout<<"1 for Heads"<<endl;
				cout<<"2 for Tails"<<endl;
				
				tossChoice=getch();
				
				if(tossChoice!='1' && tossChoice!='2')
				{
					cout<<endl<<"Invalid \aInput, Please try again"<<endl;
					continue;
				}
				
				else
				break;
			}while(true);
			
			toss=rand()%2+1;
			
			if(toss==(tossChoice-48))
			{
				system("cls");
				
				cout<<"Player1 have won the toss"<<endl;
				
				do
				{
					cout<<"Press....."<<endl;
					cout<<"1 for Batting"<<endl;
					cout<<"2 for Bowling"<<endl;
					
					decision=getch();
					
					if(decision=='1')
					{
						cout<<player1.giveName()<<" chose to Bat First"<<endl<<endl;
						
						botBowlingFirst:
						
						cout<<"-----------------------"<<endl;
						cout<<player1.giveName()<<" is batting"<<endl;
						cout<<"-----------------------"<<endl<<endl;
				
				
						do
						{
							cout<<"Press (1-6) for the shot: ";
						
							hitChoice=getch();
							
							
							switch(hitChoice)
							{
								case '1':
									
									ballChoice=rand()%6+1;
									
									if(ballChoice!= (hitChoice-48))
									{
										system("cls");
										
										player1.scoreINc(hitChoice-48);
										
										cout<<"You chosed: "<<hitChoice-48;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<"Single!"<<endl<<endl;
										
										cout<<endl<<"Score: "<<player1.giveScore()<<endl;
										cout<<"Balls left: "<<matchBalls-player1.giveBalls()<<endl;
										
										
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<hitChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<endl;
										
										player1.ballInc();
										
										system("cls");
										
										cout<<endl<<player1.giveName()<<" is out..."<<endl<<endl;
										
										target=player1.giveScore()+1;
										
										goto secondInnings;
									}
									
									break;
									
								
								case '2':
									
									ballChoice=rand()%6+1;
									
									if(ballChoice!= (hitChoice-48))
									{
										system("cls");
										
										player1.scoreINc(hitChoice-48);
										
										cout<<"You chosed: "<<hitChoice-48;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<"Double!"<<endl<<endl;
										
										cout<<endl<<"Score: "<<player1.giveScore()<<endl;
										cout<<"Balls left: "<<matchBalls-player1.giveBalls()<<endl;
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<hitChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<endl;
										
										player1.ballInc();
										
										system("cls");
										
										cout<<endl<<player1.giveName()<<" is out..."<<endl<<endl;
										
										target=player1.giveScore()+1;
										
										goto secondInnings;
									}
									
									break;
									
									
								case '3':
									
									ballChoice=rand()%6+1;
									
									if(ballChoice != (hitChoice-48))
									{
										system("cls");
										
										player1.scoreINc(hitChoice-48);
										
										cout<<"You chosed: "<<hitChoice-48;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<"Its a 3!"<<endl<<endl;
										
										cout<<endl<<"Score: "<<player1.giveScore()<<endl;
										cout<<"Balls left: "<<matchBalls-player1.giveBalls()<<endl;
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<hitChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<endl;
										
										player1.ballInc();
										
										system("cls");
										
										cout<<endl<<player1.giveName()<<" is out..."<<endl<<endl;
										
										target=player1.giveScore()+1;
										
										goto secondInnings;
									}
									
									break;
									
									
								case '4':
									
									ballChoice=rand()%6+1;
									
									if(ballChoice != (hitChoice-48))
									{
										system("cls");
										
										player1.hitFour();
										
										cout<<"You chosed: "<<hitChoice-48;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<"Its a 4!!"<<endl<<endl;
										
										cout<<endl<<"Score: "<<player1.giveScore()<<endl;
										cout<<"Balls left: "<<matchBalls-player1.giveBalls()<<endl;
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<hitChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<endl;
										
										player1.ballInc();
										
										system("cls");
										
										cout<<endl<<player1.giveName()<<" is out..."<<endl<<endl;
										
										target=player1.giveScore()+1;
										
										goto secondInnings;
									}
									
									break;
									
									
								case '5':
									
									ballChoice=rand()%6+1;
									
									if(ballChoice != (hitChoice-48))
									{
										system("cls");
										
										player1.scoreINc(hitChoice-48);
										
										cout<<"You chosed: "<<hitChoice-48;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<"Fiver!!"<<endl<<endl;
										
										cout<<endl<<"Score: "<<player1.giveScore()<<endl;
										cout<<"Balls left: "<<matchBalls-player1.giveBalls()<<endl;
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<hitChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<endl;
										
										player1.ballInc();
										
										system("cls");
										
										cout<<endl<<player1.giveName()<<" is out..."<<endl<<endl;
										
										target=player1.giveScore()+1;
										
										goto secondInnings;
									}
									
									break;
									
									
								case '6':
									
									ballChoice=rand()%6+1;
									
									if(ballChoice != (hitChoice-48))
									{
										system("cls");
										
										player1.hitSix();
										
										cout<<"You chosed: "<<hitChoice-48;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<"Its a six!!!"<<endl<<endl;
										
										cout<<endl<<"Score: "<<player1.giveScore()<<endl;
										cout<<"Balls left: "<<matchBalls-player1.giveBalls()<<endl;
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<hitChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<endl;
										
										player1.ballInc();
										
										system("cls");
										
										cout<<endl<<player1.giveName()<<" is out..."<<endl<<endl;
										
										target=player1.giveScore()+1;
										
										goto secondInnings;
									}
									
									break;
									
								default:
									
									cout<<endl<<"Invalid \aInput, Please try again..."<<endl<<endl;
									continue;
									
							}
							
							target=player1.giveScore()+1;
							
							
						}while(player1.giveBalls()!=matchBalls);
						
						
						secondInnings:
							
						
						cout<<"Target: "<<target<<endl;
						
						cout<<"Second Innings..."<<endl<<endl;
						
						cout<<player2.giveName()<<" needs "<<target<<" runs to win on "<<matchBalls<<endl<<endl;
						
						cout<<"-----------------------"<<endl;
						cout<<player2.giveName()<<" is batting"<<endl;
						cout<<"-----------------------"<<endl<<endl;
						
						
						do
						{
							cout<<"Press (1-6) for the ball: ";
						
							ballChoice=getch();
							
							
							switch(ballChoice)
							{
								case '1':
									
									hitChoice=rand()%6+1;
									
									if(hitChoice != (ballChoice-48))
									{
										system("cls");
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										switch(hitChoice)
										{
											case 1:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Single!"<<endl;
												
												break;
												
											case 2:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Double!"<<endl;
												
												break;
												
											case 3:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Triple!"<<endl;
												
												break;
												
											case 4:
												
												player2.hitFour();
												
												cout<<"Its a 4!!"<<endl;
												
												break;
												
											case 5:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Fiver!!"<<endl;
												
												break;
												
											case 6:
												
												player2.hitSix();
												
												cout<<"Its a six!!!"<<endl;
												
												break;
												
											default:
												
												player2.scoreINc(0);
												
												cout<<"Miss ball"<<endl;
												
										}
										
										cout<<endl<<"Score: "<<player2.giveScore()<<endl;
										
										if(player2.giveScore()>=target)
										{
											
											winner=2;
											
											return;
										}
										
										cout<<player2.giveName()<<" requires "<<target-player2.giveScore()<<" runs on "<<matchBalls-player2.giveBalls()<<" balls..."<<endl;
										
										
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										player2.ballInc();
										
										system("cls");
										
										cout<<endl<<player2.giveName()<<" is out..."<<endl<<endl;
										
										winner=1;
										
										return;
									}
									
									break;
									
								
								case '2':
									
									hitChoice=rand()%6+1;
									
									if(hitChoice != (ballChoice-48))
									{
										system("cls");
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										switch(hitChoice)
										{
											case 1:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Single!"<<endl;
												
												break;
												
											case 2:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Double!"<<endl;
												
												break;
												
											case 3:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Triple!"<<endl;
												
												break;
												
											case 4:
												
												player2.hitFour();
												
												cout<<"Its a 4!!"<<endl;
												
												break;
												
											case 5:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Fiver!!"<<endl;
												
												break;
												
											case 6:
												
												player2.hitSix();
												
												cout<<"Its a six!!!"<<endl;
												
												break;
												
											default:
												
												player2.scoreINc(0);
												
												cout<<"Miss ball"<<endl;
												
										}
										
										cout<<endl<<"Score: "<<player2.giveScore()<<endl;
										
										if(player2.giveScore()>=target)
										{
											
											winner=2;
											
											return;
										}
										
										cout<<player2.giveName()<<" requires "<<target-player2.giveScore()<<" runs on "<<matchBalls-player2.giveBalls()<<" balls..."<<endl;
										
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										player2.ballInc();
										
										system("cls");
										
										cout<<endl<<player2.giveName()<<" is out..."<<endl<<endl;
										
										winner=1;
										
										return;
									}
									
									break;
									
									
								case '3':
									
									hitChoice=rand()%6+1;
									
									if(hitChoice != (ballChoice-48))
									{
										system("cls");
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										switch(hitChoice)
										{
											case 1:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Single!"<<endl;
												
												break;
												
											case 2:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Double!"<<endl;
												
												break;
												
											case 3:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Triple!"<<endl;
												
												break;
												
											case 4:
												
												player2.hitFour();
												
												cout<<"Its a 4!!"<<endl;
												
												break;
												
											case 5:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Fiver!!"<<endl;
												
												break;
												
											case 6:
												
												player2.hitSix();
												
												cout<<"Its a six!!!"<<endl;
												
												break;
												
											default:
												
												player2.scoreINc(0);
												
												cout<<"Miss ball"<<endl;
												
										}
										
										cout<<endl<<"Score: "<<player2.giveScore()<<endl;
										
										if(player2.giveScore()>=target)
										{
											
											winner=2;
											
											return;
										}
										
										cout<<player2.giveName()<<" requires "<<target-player2.giveScore()<<" runs on "<<matchBalls-player2.giveBalls()<<" balls..."<<endl;
										
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										player2.ballInc();
										
										system("cls");
										
										cout<<endl<<player2.giveName()<<" is out..."<<endl<<endl;
										
										winner=1;
										
										return;
									}
									
									break;
									
									
								case '4':
									
									hitChoice=rand()%6+1;
									
									if(hitChoice != (ballChoice-48))
									{
										system("cls");
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										switch(hitChoice)
										{
											case 1:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Single!"<<endl;
												
												break;
												
											case 2:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Double!"<<endl;
												
												break;
												
											case 3:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Triple!"<<endl;
												
												break;
												
											case 4:
												
												player2.hitFour();
												
												cout<<"Its a 4!!"<<endl;
												
												break;
												
											case 5:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Fiver!!"<<endl;
												
												break;
												
											case 6:
												
												player2.hitSix();
												
												cout<<"Its a six!!!"<<endl;
												
												break;
												
											default:
												
												player2.scoreINc(0);
												
												cout<<"Miss ball"<<endl;
												
										}
										
										cout<<endl<<"Score: "<<player2.giveScore()<<endl;
										
										if(player2.giveScore()>=target)
										{
											
											winner=2;
											
											return;
										}
										
										cout<<player2.giveName()<<" requires "<<target-player2.giveScore()<<" runs on "<<matchBalls-player2.giveBalls()<<" balls..."<<endl;
										
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										player2.ballInc();
										
										system("cls");
										
										cout<<endl<<player2.giveName()<<" is out..."<<endl<<endl;
										
										winner=1;
										
										return;
									}
									
									break;
									
									
								case '5':
									
									hitChoice=rand()%6+1;
									
									if(hitChoice != (ballChoice-48))
									{
										system("cls");
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										switch(hitChoice)
										{
											case 1:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Single!"<<endl;
												
												break;
												
											case 2:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Double!"<<endl;
												
												break;
												
											case 3:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Triple!"<<endl;
												
												break;
												
											case 4:
												
												player2.hitFour();
												
												cout<<"Its a 4!!"<<endl;
												
												break;
												
											case 5:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Fiver!!"<<endl;
												
												break;
												
											case 6:
												
												player2.hitSix();
												
												cout<<"Its a six!!!"<<endl;
												
												break;
												
											default:
												
												player2.scoreINc(0);
												
												cout<<"Miss ball"<<endl;
												
										}
										
										cout<<endl<<"Score: "<<player2.giveScore()<<endl;
										
										if(player2.giveScore()>=target)
										{
											
											winner=2;
											
											return;
										}
										
										cout<<player2.giveName()<<" requires "<<target-player2.giveScore()<<" runs on "<<matchBalls-player2.giveBalls()<<" balls..."<<endl;
										
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										player2.ballInc();
										
										system("cls");
										
										cout<<endl<<player2.giveName()<<" is out..."<<endl<<endl;
										
										winner=1;
										
										return;
									}
									
									break;
									
									
								case '6':
									
									hitChoice=rand()%6+1;
									
									if(hitChoice != (ballChoice-48))
									{
										system("cls");
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										switch(hitChoice)
										{
											case 1:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Single!"<<endl;
												
												break;
												
											case 2:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Double!"<<endl;
												
												break;
												
											case 3:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Triple!"<<endl;
												
												break;
												
											case 4:
												
												player2.hitFour();
												
												cout<<"Its a 4!!"<<endl;
												
												break;
												
											case 5:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Fiver!!"<<endl;
												
												break;
												
											case 6:
												
												player2.hitSix();
												
												cout<<"Its a six!!!"<<endl;
												
												break;
												
											default:
												
												player2.scoreINc(0);
												
												cout<<"Miss ball"<<endl;
												
										}
										
										cout<<endl<<"Score: "<<player2.giveScore()<<endl;
										
										if(player2.giveScore()>=target)
										{
											winner=2;
											
											return;
										}
										
										cout<<player2.giveName()<<" requires "<<target-player2.giveScore()<<" runs on "<<matchBalls-player2.giveBalls()<<" balls..."<<endl;
										
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										player2.ballInc();
										
										system("cls");
										
										cout<<endl<<player2.giveName()<<" is out..."<<endl<<endl;
										
										winner=1;
										
										return;
									}
									
									break;
									
								default:
									
									cout<<endl<<"Invalid \aInput, Please try again..."<<endl<<endl;
									continue;
									
							}
							
							
						}while(player2.giveBalls()<matchBalls);
						
						
						
					}
					
					// if player1 choses to bowl first
					
					else if(decision=='2')
					{
						
						cout<<player1.giveName()<<" chose to Bowl First"<<endl<<endl;
						
						botBattingFirst:
						
						cout<<"-----------------------"<<endl;
						cout<<player2.giveName()<<" is batting"<<endl;
						cout<<"-----------------------"<<endl<<endl;
						
						
						do
						{
							cout<<"Press (1-6) for the ball: ";
						
							ballChoice=getch();
							
							
							switch(ballChoice)
							{
								case '1':
									
									hitChoice=rand()%6+1;
									
									if(hitChoice!= (ballChoice-48))
									{
										system("cls");
										
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										switch(hitChoice)
										{
											case 1:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Single!"<<endl;
												
												break;
												
											case 2:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Double!"<<endl;
												
												break;
												
											case 3:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Triple!"<<endl;
												
												break;
												
											case 4:
												
												player2.hitFour();
												
												cout<<"Its a 4!!"<<endl;
												
												break;
												
											case 5:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Fiver!!"<<endl;
												
												break;
												
											case 6:
												
												player2.hitSix();
												
												cout<<"Its a six!!!"<<endl;
												
												break;
												
											default:
												
												player2.scoreINc(0);
												
												cout<<"Miss ball"<<endl;
												
										}
										
										cout<<endl<<"Score: "<<player2.giveScore()<<endl;
										
										cout<<"Balls left: "<<matchBalls-player2.giveBalls()<<endl;
										
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										player2.ballInc();
										
										system("cls");
										
										cout<<endl<<player2.giveName()<<" is out..."<<endl<<endl;
										
										target=player2.giveScore()+1;
										
										goto secondInnings2;
									}
									
									break;
									
								
								case '2':
									
									hitChoice=rand()%6+1;
									
									if(hitChoice!= (ballChoice-48))
									{
										system("cls");
										
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										switch(hitChoice)
										{
											case 1:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Single!"<<endl;
												
												break;
												
											case 2:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Double!"<<endl;
												
												break;
												
											case 3:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Triple!"<<endl;
												
												break;
												
											case 4:
												
												player2.hitFour();
												
												cout<<"Its a 4!!"<<endl;
												
												break;
												
											case 5:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Fiver!!"<<endl;
												
												break;
												
											case 6:
												
												player2.hitSix();
												
												cout<<"Its a six!!!"<<endl;
												
												break;
												
											default:
												
												player2.scoreINc(0);
												
												cout<<"Miss ball"<<endl;
												
										}
										
										cout<<endl<<"Score: "<<player2.giveScore()<<endl;
										
										cout<<"Balls left: "<<matchBalls-player2.giveBalls()<<endl;
										
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										player2.ballInc();
										system("cls");
										
										cout<<endl<<player2.giveName()<<" is out..."<<endl<<endl;
										
										target=player2.giveScore()+1;
										
										goto secondInnings2;
									}
									
									break;
									
									
								case '3':
									
									hitChoice=rand()%6+1;
									
									if(hitChoice != (ballChoice-48))
									{
										system("cls");
										
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										switch(hitChoice)
										{
											case 1:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Single!"<<endl;
												
												break;
												
											case 2:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Double!"<<endl;
												
												break;
												
											case 3:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Triple!"<<endl;
												
												break;
												
											case 4:
												
												player2.hitFour();
												
												cout<<"Its a 4!!"<<endl;
												
												break;
												
											case 5:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Fiver!!"<<endl;
												
												break;
												
											case 6:
												
												player2.hitSix();
												
												cout<<"Its a six!!!"<<endl;
												
												break;
												
											default:
												
												player2.scoreINc(0);
												
												cout<<"Miss ball"<<endl;
												
										}
										
										cout<<endl<<"Score: "<<player2.giveScore()<<endl;
										
										cout<<"Balls left: "<<matchBalls-player2.giveBalls()<<endl;
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										player2.ballInc();
										
										system("cls");
										
										cout<<endl<<player2.giveName()<<" is out..."<<endl<<endl;
										
										target=player2.giveScore()+1;
										
										goto secondInnings2;
										
										return;
									}
									
									break;
									
									
								case '4':
									
									hitChoice=rand()%6+1;
									
									if(hitChoice != (ballChoice-48))
									{
										system("cls");
										
										cout<<"You chosed: "<<ballChoice-48;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										switch(hitChoice)
										{
											case 1:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Single!"<<endl;
												
												break;
												
											case 2:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Double!"<<endl;
												
												break;
												
											case 3:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Triple!"<<endl;
												
												break;
												
											case 4:
												
												player2.hitFour();
												
												cout<<"Its a 4!!"<<endl;
												
												break;
												
											case 5:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Fiver!!"<<endl;
												
												break;
												
											case 6:
												
												player2.hitSix();
												
												cout<<"Its a six!!!"<<endl;
												
												break;
												
											default:
												
												player2.scoreINc(0);
												
												cout<<"Miss ball"<<endl;
												
										}
										
										cout<<endl<<"Score: "<<player2.giveScore()<<endl;
										
										cout<<"Balls left: "<<matchBalls-player2.giveBalls()<<endl;
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										player2.ballInc();
										
										system("cls");
										
										cout<<endl<<player2.giveName()<<" is out..."<<endl<<endl;
										
										target=player2.giveScore()+1;
										
										goto secondInnings2;
										
										return;
									}
									
									break;
									
									
								case '5':
									
									hitChoice=rand()%6+1;
									
									if(hitChoice != (ballChoice-48))
									{
										system("cls");
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										switch(hitChoice)
										{
											case 1:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Single!"<<endl;
												
												break;
												
											case 2:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Double!"<<endl;
												
												break;
												
											case 3:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Triple!"<<endl;
												
												break;
												
											case 4:
												
												player2.hitFour();
												
												cout<<"Its a 4!!"<<endl;
												
												break;
												
											case 5:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Fiver!!"<<endl;
												
												break;
												
											case 6:
												
												player2.hitSix();
												
												cout<<"Its a six!!!"<<endl;
												
												break;
												
											default:
												
												player2.scoreINc(0);
												
												cout<<"Miss ball"<<endl;
												
										}
										
										cout<<endl<<"Score: "<<player2.giveScore()<<endl;
										
										cout<<"Balls left: "<<matchBalls-player2.giveBalls()<<endl;
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										player2.ballInc();
										
										system("cls");
										
										cout<<endl<<player2.giveName()<<" is out..."<<endl<<endl;
										
										target=player2.giveScore()+1;
										
										goto secondInnings2;
										
										return;
									}
									
									break;
									
									
								case '6':
									
									hitChoice=rand()%6+1;
									
									if(hitChoice != (ballChoice-48))
									{
										system("cls");
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										switch(hitChoice)
										{
											case 1:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Single!"<<endl;
												
												break;
												
											case 2:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Double!"<<endl;
												
												break;
												
											case 3:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Triple!"<<endl;
												
												break;
												
											case 4:
												
												player2.hitFour();
												
												cout<<"Its a 4!!"<<endl;
												
												break;
												
											case 5:
												
												player2.scoreINc(hitChoice);
												
												cout<<"Fiver!!"<<endl;
												
												break;
												
											case 6:
												
												player2.hitSix();
												
												cout<<"Its a six!!!"<<endl;
												
												break;
												
											default:
												
												player2.scoreINc(0);
												
												cout<<"Miss ball"<<endl;
												
										}
										
										cout<<endl<<"Score: "<<player2.giveScore()<<endl;
										
										cout<<"Balls left: "<<matchBalls-player2.giveBalls()<<endl;
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<ballChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<hitChoice<<endl<<endl;
										
										player2.ballInc();
										
										system("cls");
										
										cout<<endl<<player2.giveName()<<" is out..."<<endl<<endl;
										
										target=player2.giveScore()+1;
										
										goto secondInnings2;
										
										return;
									}
									
									break;
									
								default:
									
									cout<<endl<<"Invalid \aInput, Please try again..."<<endl<<endl;
									continue;
									
							}
							
							target=player2.giveScore()+1;
							
							
						}while(player2.giveBalls()!=matchBalls);
						
						// 2nd innings player one's batting and player two's (BOT) bowling
						
						
						secondInnings2:
							
						
						cout<<"Target: "<<target<<" runs"<<endl;
						
						cout<<"Second Innings"<<endl;
						
						cout<<player1.giveName()<<" needs "<<target<<" runs to win on "<<matchBalls<<endl<<endl;
						
						cout<<"--------------------------"<<endl;	
						cout<<player1.giveName()<<" is batting"<<endl;
						cout<<"--------------------------"<<endl<<endl;
						
						
						do
						{
							cout<<"Press (1-6) for the shot: ";
						
							hitChoice=getch();
							
							
							switch(hitChoice)
							{
								case '1':
									
									ballChoice=rand()%6+1;
									
									if(ballChoice!= (hitChoice-48))
									{
										system("cls");
										
										player1.scoreINc(hitChoice-48);
										
										cout<<"You chosed: "<<hitChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<"Single!"<<endl<<endl;
										
										cout<<endl<<"Score: "<<player1.giveScore()<<endl;
										
										if(player1.giveScore()>=target)
										{
									
											winner=1;
											
											return;
										}
										
										cout<<player1.giveName()<<" requires "<<target-player1.giveScore()<<" runs on "<<matchBalls-player1.giveBalls()<<" balls..."<<endl;
										
										
										
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<hitChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<endl;
										
										player1.ballInc();
										
										system("cls");
										
										cout<<endl<<player1.giveName()<<" is out..."<<endl<<endl;
										
										winner=2;
										
										return;
									}
									
									break;
									
								
								case '2':
									
									ballChoice=rand()%6+1;
									
									if(ballChoice!= (hitChoice-48))
									{
										system("cls");
										
										player1.scoreINc(hitChoice-48);
										
										cout<<"You chosed: "<<hitChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<"Double!"<<endl<<endl;
										
										cout<<endl<<"Score: "<<player1.giveScore()<<endl;
										
										if(player1.giveScore()>=target)
										{
									
											winner=1;
											
											return;
										}
										
										cout<<player1.giveName()<<" requires "<<target-player1.giveScore()<<" runs on "<<matchBalls-player1.giveBalls()<<" balls..."<<endl;
										
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<hitChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<endl;
										
										player1.ballInc();
										
										system("cls");
										
										cout<<endl<<player1.giveName()<<" is out..."<<endl<<endl;
										
										winner=2;
										
										return;
									}
									
									break;
									
									
								case '3':
									
									ballChoice=rand()%6+1;
									
									if(ballChoice != (hitChoice-48))
									{
										system("cls");
										
										player1.scoreINc(hitChoice-48);
										
										cout<<"You chosed: "<<hitChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<"Its a 3!"<<endl<<endl;
										
										cout<<endl<<"Score: "<<player1.giveScore()<<endl;
										
										if(player1.giveScore()>=target)
										{
									
											winner=1;
											
											return;
										}
										
										cout<<player1.giveName()<<" requires "<<target-player1.giveScore()<<" runs on "<<matchBalls-player1.giveBalls()<<" balls..."<<endl;
										
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<hitChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<endl;
										
										player1.ballInc();
										
										system("cls");
										
										cout<<endl<<player1.giveName()<<" is out..."<<endl<<endl;
										
										winner=2;
										
										return;
									}
									
									break;
									
									
								case '4':
									
									ballChoice=rand()%6+1;
									
									if(ballChoice != (hitChoice-48))
									{
										system("cls");
										
										player1.hitFour();
										
										cout<<"You chosed: "<<hitChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<"Its a 4!!"<<endl<<endl;
										
										cout<<endl<<"Score: "<<player1.giveScore()<<endl;
										
										if(player1.giveScore()>=target)
										{
									
											winner=1;
											
											return;
										}
										
										cout<<player1.giveName()<<" requires "<<target-player1.giveScore()<<" runs on "<<matchBalls-player1.giveBalls()<<" balls..."<<endl;
										
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<hitChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<endl;
										
										player1.ballInc();
										
										system("cls");
										
										cout<<endl<<player1.giveName()<<" is out..."<<endl<<endl;
										
										winner=2;
										
										return;
									}
									
									break;
									
									
								case '5':
									
									ballChoice=rand()%6+1;
									
									if(ballChoice != (hitChoice-48))
									{
										system("cls");
										
										player1.scoreINc(hitChoice-48);
										
										cout<<"You chosed: "<<hitChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<"Fiver!!"<<endl<<endl;
										
										cout<<endl<<"Score: "<<player1.giveScore()<<endl;
										
										if(player1.giveScore()>=target)
										{
									
											winner=1;
											
											return;
										}
										
										cout<<player1.giveName()<<" requires "<<target-player1.giveScore()<<" runs on "<<matchBalls-player1.giveBalls()<<" balls..."<<endl;
										
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<hitChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<endl;
										
										player1.ballInc();
										
										system("cls");
										
										cout<<endl<<player1.giveName()<<" is out..."<<endl<<endl;
										
										winner=2;
										
										return;
									}
									
									break;
									
									
								case '6':
									
									ballChoice=rand()%6+1;
									
									if(ballChoice != (hitChoice-48))
									{
										system("cls");
										
										player1.hitSix();
										
										cout<<"You chosed: "<<hitChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<"Its a six!!!"<<endl<<endl;
										
										cout<<endl<<"Score: "<<player1.giveScore()<<endl;
										
										if(player1.giveScore()>=target)
										{
									
											winner=1;
											
											return;
										}
										
										cout<<player1.giveName()<<" requires "<<target-player1.giveScore()<<" runs on "<<matchBalls-player1.giveBalls()<<" balls..."<<endl;
										
									}
									
									else
									{
										system("cls");
										
										cout<<"You chosed: "<<hitChoice-48<<endl;
										
										cout<<endl<<player2.giveName()<<" chosed: "<<ballChoice<<endl<<endl;
										
										player1.ballInc();
										
										system("cls");
										
										cout<<endl<<player1.giveName()<<" is out..."<<endl<<endl;
										
										winner=2;
										
										return;
									}
									
									break;
									
								default:
									
									cout<<endl<<"Invalid \aInput, Please try again..."<<endl<<endl;
									continue;
									
							}
							
							
						}while(player1.giveBalls()<matchBalls);
						
						
						
					}
					
					else
					{
						cout<<endl<<"Invalid \aInput"<<endl;
						
						continue;
					}
					
					return;
							
				}while(true);
					
						
				
			}
			
			
			// if player 2 (bot) wins the toss
			
			else
			{
				system("cls");
				
				cout<<endl<<player2.giveName()<<" have won the toss"<<endl<<endl;
				
				decision= (char)rand()%2+49;
				
				if(decision=='1')
				{
					cout<<endl<<player2.giveName()<<" chosed to bat first"<<endl<<endl;
					
					goto botBattingFirst;
				}
				
				else
				{
					cout<<endl<<player2.giveName()<<" chosed to bowl first"<<endl<<endl;
					
					goto botBowlingFirst;
				}
				
				
			}
			
			
		}
		
		
		
		// results function
		
		void showResults()
		{
			if(toss==tossChoice-48)
			{
				
				if(decision=='1')
				{
					playerBattingFirst:
					
					if(winner==1)
					{
						cout<<endl<<player1.giveName()<<" have won the match, Congratulations!!"<<endl<<endl;
						cout<<"Here is the statistics of match: "<<endl<<endl;
						
						cout<<"Target Set by "<<player1.giveName()<<" was "<<target<<endl<<endl;
						
						cout<<left<<setw(15)<<"Player"<<setw(8)<<"Score"<<setw(7)<<"Balls"<<setw(5)<<"6s"<<setw(5)<<"4s"<<setw(15)<<"Strike Rate"<<endl<<endl;	
						cout<<left<<setw(15)<<player1.giveName()<<setw(8)<<player1.giveScore()<<setw(7)<<player1.giveBalls()<<setw(5)<<player1.giveSixes()<<setw(5)<<player1.giveFours()<<setw(15)<<player1.giveStrikeRate()<<endl;	
						cout<<left<<setw(15)<<player2.giveName()<<setw(8)<<player2.giveScore()<<setw(7)<<player2.giveBalls()<<setw(5)<<player2.giveSixes()<<setw(5)<<player2.giveFours()<<setw(15)<<player2.giveStrikeRate()<<endl<<endl;
						
						cout<<player1.giveName()<<" defended the target.....and won by "<<player1.giveScore()-player2.giveScore()<<" runs"<<endl;
						cout<<player2.giveName()<<" had "<<matchBalls-player2.giveBalls()<<" balls left."<<endl;
					}
					
					else
					{
						cout<<endl<<player2.giveName()<<" have won the match, Congratulations!!"<<endl<<endl;
						cout<<"Here is the statistics of match: "<<endl<<endl;
						
						cout<<"Target Set by "<<player2.giveName()<<" was "<<target<<endl<<endl;
						
						cout<<left<<setw(15)<<"Player"<<setw(8)<<"Score"<<setw(7)<<"Balls"<<setw(5)<<"6s"<<setw(5)<<"4s"<<setw(15)<<"Strike Rate"<<endl<<endl;		
						cout<<left<<setw(15)<<player1.giveName()<<setw(8)<<player1.giveScore()<<setw(7)<<player1.giveBalls()<<setw(5)<<player1.giveSixes()<<setw(5)<<player1.giveFours()<<setw(15)<<player1.giveStrikeRate()<<endl;
						cout<<left<<setw(15)<<player2.giveName()<<setw(8)<<player2.giveScore()<<setw(7)<<player2.giveBalls()<<setw(5)<<player2.giveSixes()<<setw(5)<<player2.giveFours()<<setw(15)<<player2.giveStrikeRate()<<endl<<endl;
						
						cout<<player2.giveName()<<" chased the target....."<<endl;
						cout<<matchBalls-player1.giveBalls()<<" balls were left"<<endl<<endl;
					}
						
				}
				
				
				else
				{
					
					playerBowlingFirst:
					
					if(winner==1)
					{
						cout<<endl<<player1.giveName()<<" have won the match, Congratulations!!"<<endl<<endl;
						cout<<"Here is the statistics of match: "<<endl<<endl;
						
						cout<<"Target Set by "<<player2.giveName()<<" was "<<target<<endl<<endl;
						
						cout<<left<<setw(15)<<"Player"<<setw(8)<<"Score"<<setw(7)<<"Balls"<<setw(5)<<"6s"<<setw(5)<<"4s"<<setw(15)<<"Strike Rate"<<endl;
						cout<<left<<setw(15)<<player2.giveName()<<setw(8)<<player2.giveScore()<<setw(7)<<player2.giveBalls()<<setw(5)<<player2.giveSixes()<<setw(5)<<player2.giveFours()<<setw(15)<<player2.giveStrikeRate()<<endl<<endl;	
						cout<<left<<setw(15)<<player1.giveName()<<setw(8)<<player1.giveScore()<<setw(7)<<player1.giveBalls()<<setw(5)<<player1.giveSixes()<<setw(5)<<player1.giveFours()<<setw(15)<<player1.giveStrikeRate()<<endl<<endl;	
						
						
						cout<<player1.giveName()<<" chased the target....."<<endl;
						cout<<matchBalls-player1.giveBalls()<<" balls were left"<<endl<<endl;
					}
					
					else
					{
						cout<<endl<<player2.giveName()<<" have won the match, Congratulations!!"<<endl<<endl;
						cout<<"Here is the statistics of match: "<<endl<<endl;
						
						cout<<"Target Set by "<<player2.giveName()<<" was "<<target<<endl<<endl;
						
						cout<<left<<setw(15)<<"Player"<<setw(8)<<"Score"<<setw(7)<<"Balls"<<setw(5)<<"6s"<<setw(5)<<"4s"<<setw(15)<<"Strike Rate"<<endl;		
						cout<<left<<setw(15)<<player2.giveName()<<setw(8)<<player2.giveScore()<<setw(7)<<player2.giveBalls()<<setw(5)<<player2.giveSixes()<<setw(5)<<player2.giveFours()<<setw(15)<<player2.giveStrikeRate()<<endl<<endl;
						cout<<left<<setw(15)<<player1.giveName()<<setw(8)<<player1.giveScore()<<setw(7)<<player1.giveBalls()<<setw(5)<<player1.giveSixes()<<setw(5)<<player1.giveFours()<<setw(15)<<player1.giveStrikeRate()<<endl<<endl;
						
						cout<<player2.giveName()<<" defended the target.....and won by "<<player2.giveScore()-player1.giveScore()<<" runs"<<endl;
						cout<<player1.giveName()<<" had "<<matchBalls-player1.giveBalls()<<" balls left."<<endl;
					}
						
				}
				
				
				
				
				
			}
			
			
			else
			{
				
				if(decision=='1')
				{
					goto playerBowlingFirst;
				}
				
				else
				{
					goto playerBattingFirst;
				}
				
			}
			
		}
	
};

int main()
{
	srand(time(0));
	
	string name;
	
	int overs;
	
	cout<<"--------------------"<<endl;
	cout<<"Hand Based Cricket"<<endl;
	cout<<"--------------------"<<endl<<endl;
	
	cout<<"Enter the match overs: ";
	cin>>overs;
	
	cin.ignore();
	
	
	cout<<"Enter your name: ";
	
	getline(cin , name);
	
	Cricket match(overs , name , "Bot");
	
	
	
	cout<<endl<<endl;
	
	
	match.letsPlay();
	
	match.showResults();
		
	return 0;
}