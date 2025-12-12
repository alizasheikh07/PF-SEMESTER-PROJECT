#include<iostream>
#include<string>
using namespace std;
//Module01:Admin Module
struct Book
{
	int id;
	string title;
	string author;
	string publisher;
	int quantity;
	string category;
};
Book books[100];
int totalBooks=0;

//Module02:Membership Module
struct Member
{
	int id;
	string name;
	string phone;
	string email;
	string address;
};
Member members[100];
int totalMembers=0;

//Module03:User Module
struct IssueRecord
{
	int issueID;
	int bookID;
	int memberID;
	string issueDate;
	string returnDate;
};
IssueRecord records[100];
int totalRecords=0;

//for admin 
void addBook()
{
	cout<<"Enter book ID(integer):"<<endl;
	cin>>books[totalBooks].id;
	cout<<"Enter title:"<<endl;
	cin.ignore();
	getline(cin,books[totalBooks].title);
	cout<<"Enter author:"<<endl;
	getline(cin,books[totalBooks].author);
	cout<<"Enter publisher:"<<endl;
	getline(cin,books[totalBooks].publisher);
	cout<<"Enter quantity(integer):"<<endl;
	cin>>books[totalBooks].quantity;
	cout<<"Enter category:"<<endl;
	cin.ignore();
	getline(cin,books[totalBooks].category);
	totalBooks++;
	cout<<"Book added successfully!"<<endl;
}
void updateBook()
{
	int id,found=-1;
	cout<<"Enter book ID to update(integer):"<<endl;
	cin>>id;
	for(int i=0;i<totalBooks;i++)
	{
		if(books[i].id==id)
		{
			found=i;
			break;
		}
	}
	if(found!=-1)
	{
		cout<<"Enter new title:"<<endl;
		cin.ignore();
		getline(cin,books[found].title);
		cout<<"Enter new author:"<<endl;
		getline(cin,books[found].author);
		cout<<"Enter new publisher:"<<endl;
		getline(cin,books[found].publisher);
		cout<<"Enter new quantity(integer):"<<endl;
		cin>>books[found].quantity;
		cout<<"Enter new category:"<<endl;
		cin.ignore();
		getline(cin,books[found].category);
		cout<<"Book updated successfully!"<<endl;
	}
	else
	{
		cout<<"Book not found!"<<endl;
	}
}
void deleteBook()
{
	int id,found=-1;
	cout<<"Enter book ID to delete(integer):"<<endl;
	cin>>id;
	for(int i=0;i<totalBooks;i++)
	{
		if(books[i].id==id)
		{
			found=i;
			break;
		}
	}
	if(found!=-1)
	{
		for(int i=found;i<totalBooks-1;i++)
		books[i]=books[i+1];
		totalBooks--;
		cout<<"Book deleted successfully!"<<endl;
	}
	else
	{
		cout<<"Book not found!"<<endl;
	}
}
void searchBook()
{
	int id;
	cout<<"Enter book ID to search(integer):"<<endl;
	cin>>id;
	for(int i=0;i<totalBooks;i++)
	{
		if(books[i].id==id)
		{
			cout<<"Book found!\nTitle:"<<books[i].title<<"\nAuthor:"<<books[i].author<<"\nPublisher:"<<books[i].publisher<<"\nQuantity:"<<books[i].quantity<<"\nCategory:"<<books[i].category<<endl;
			return;
		}
	}
	cout<<"Book not found!"<<endl;
}
void viewBooks()
{
	if(totalBooks==0)
	{
		cout<<"No books available!"<<endl;
		return;
	}
	for(int i=0;i<totalBooks;i++)
	{
		cout<<"\nID:"<<books[i].id<<"\nTitle:"<<books[i].title<<"\nAuthor:"<<books[i].author<<"\nPublisher:"<<books[i].publisher<<"\nQuantity:"<<books[i].quantity<<"\nCategory:"<<books[i].category<<endl;
	}
}

//for membership
void addMember()
{
	cout<<"Enter member ID(integer):"<<endl;
	cin>>members[totalMembers].id;
	cout<<"Enter name:"<<endl;
	cin.ignore();
	getline(cin,members[totalMembers].name);
	cout<<"Enter phone:"<<endl;
	getline(cin,members[totalMembers].phone);
	cout<<"Enter email:"<<endl;
	getline(cin,members[totalMembers].email);
	cout<<"Enter address:"<<endl;
	getline(cin,members[totalMembers].address);
	totalMembers++;
	cout<<"Member added successfully!"<<endl;
}
void editMember()
{
	int id,found=-1;
	cout<<"Enter member ID to edit(integer):"<<endl;
	cin>>id;
	for(int i=0;i<totalMembers;i++)
	{
		if(members[i].id==id)
		{
			found=i;
			break;
		}
	}
	if(found!=-1)
	{
		cout<<"Enter new name:"<<endl;
		cin.ignore();
		getline(cin,members[found].name);
		cout<<"Enter new phone:"<<endl;
		getline(cin,members[found].phone);
		cout<<"Enter new email:"<<endl;
		getline(cin,members[found].email);
		cout<<"Enter new address:"<<endl;
		getline(cin,members[found].address);
		cout<<"Member details updated!"<<endl;
	}
	else
	{
		cout<<"Member not found!"<<endl;
	}
}
void deleteMember()
{
	int id,found=-1;
	cout<<"Enter member ID to delete(integer):"<<endl;
	cin>>id;
	for(int i=0;i<totalMembers;i++)
	{
		if(members[i].id==id)
		{
			found=i;
			break;
		}
	}
	if(found!=-1)
	{
		for(int i=found;i<totalMembers-1;i++)
		members[i]=members[i+1];
		totalMembers--;
		cout<<"Member deleted successfully!"<<endl;
	}
	else
	{
		cout<<"Member not found!"<<endl;
	}
}
void searchMember()
{
	int id;
	cout<<"Enter member ID to search(integer):"<<endl;
	cin>>id;
	for(int i=0;i<totalMembers;i++)
	{
		if(members[i].id==id)
		{
			cout<<"Member found!\nName:"<<members[i].name<<"\nPhone:"<<members[i].phone<<"\nEmail:"<<members[i].email<<"\nAddress:"<<members[i].address<<endl;
			return;
		}
	}
	cout<<"Member not found!"<<endl;
}
void viewMembers()
{
	if(totalMembers==0)
	{
		cout<<"No members registered!"<<endl;
		return;
	}
	for(int i=0;i<totalMembers;i++)
	{
		cout<<"\nID:"<<members[i].id<<"\nName:"<<members[i].name<<"\nPhone:"<<members[i].phone<<"\nEmail:"<<members[i].email<<"\nAddress:"<<members[i].address<<endl;
	}
}

//for user
void issueBook()
{
	if(totalBooks==0 || totalMembers==0)
	{
		cout<<"Cannot issue! Books or members missing."<<endl;
		return;
	}
	cout<<"Enter issue ID:"<<endl;
	cin>>records[totalRecords].issueID;
	cout<<"Enter book ID:"<<endl;
	cin>>records[totalRecords].bookID;
	cout<<"Enter member ID(integer):"<<endl;
	cin>>records[totalRecords].memberID;
	cout<<"Enter issue date:"<<endl;
	cin.ignore();
	getline(cin,records[totalRecords].issueDate);
	cout<<"Enter return date:"<<endl;
	getline(cin,records[totalRecords].returnDate);
	totalRecords++;
	cout<<"Book issued succsessfully!"<<endl;
}
void returnBook()
{
	int issueID,found=-1;
	cout<<"Enter issue ID to return:"<<endl;
	cin>>issueID;
	for(int i=0;i<totalRecords;i++)
	{
		if(records[i].issueID==issueID)
		{
			found=i;
			break;
		}
	}
	if(found!=-1)
	{
		for(int i=found;i<totalRecords-1;i++)
		records[i]=records[i+1];
		totalRecords--;
		cout<<"Book returned successfully!"<<endl;
	}
	else
	{
		cout<<"Record not found!"<<endl;
	}
}
void checkDueDate()
{
	int issueID;
	cout<<"Enter issue ID to check due date:"<<endl;
	cin>>issueID;
	for(int i=0;i<totalRecords;i++)
	{
		if(records[i].issueID==issueID)
		{
			cout<<"Return date:"<<records[i].returnDate<<endl;
			return;
		}
	}
	cout<<"Record not found!"<<endl;
}
void viewRecords()
{
	if(totalRecords==0)
	{
		cout<<"No records found!"<<endl;
		return;
	}
	for(int i=0;i<totalRecords;i++)
	{
		cout<<"\nIssue ID:"<<records[i].issueID<<"\nBook ID:"<<records[i].bookID<<"\nMember ID:"<<records[i].memberID<<"\nIssue date:"<<records[i].issueDate<<"Return date:"<<records[i].returnDate<<endl;
	}
}
void updateIssueRecord()
{
	int issueID,found=-1;
	cout<<"Enter issue ID to update:"<<endl;
	cin>>issueID;
	for(int i=0;i<totalRecords;i++)
	{
		if(records[i].issueID==issueID)
		{
			found=i;
			break;
		}
	}
	if(found!=-1)
	{
		cout<<"Enter new book ID:"<<endl;
		cin>>records[found].bookID;
		cout<<"Enter new member ID(integer):"<<endl;
		cin>>records[found].memberID;
		cout<<"Enter new issue date:"<<endl;
		cin.ignore();
		getline(cin,records[found].issueDate);
		cout<<"Enter new return date:"<<endl;
		getline(cin,records[found].returnDate);
		cout<<"Issue record updated successfully!"<<endl;
	}
	else
	{
		cout<<"Issue ID not found!"<<endl;
	}
}

//login system
void login()
{
	string username,password;
	string correctUsername="admin";
	string correctPassword="1234";
	cout<<"=====Enter your credentials====="<<endl;
	cout<<"Username:"<<endl;
	cin>>username;
	cout<<"Password:"<<endl;
	cin>>password;
	if(username==correctUsername && password==correctPassword)
	  {
		cout<<"Login successful!"<<endl;
		return;
	  }
	else
	  {
		cout<<"Login failed!"<<endl;
		exit(0);
	  }
}

//preloaded books
void preloadBooks()
{
	books[totalBooks++]={101,"C++ Programming","Bjarne Stroustrup","Pearson",5,"Programming"};
	books[totalBooks++]={102,"Data Structures","Seymour Lipschutz","McGraw Hill",3,"Computer Science"};
	books[totalBooks++]={103,"Algorithms","Robert Sedgewick","Addison-Wesley",4,"Computer Science"};
	books[totalBooks++]={104,"Introduction to Java","James Gosling","Oracle Press",6,"Programming"};
    books[totalBooks++]={105,"Database System Concepts","Abraham Silberschatz","McGraw Hill",2,"Databases"};
    books[totalBooks++]={106,"Operating System Concepts","Abraham Silberschatz","Wiley",3,"Operating Systems"};
    books[totalBooks++]={107,"Computer Networks","Andrew S. Tanenbaum","Pearson",4,"Networking"};
    books[totalBooks++]={108,"Artificial Intelligence","Stuart Russell","Pearson",2,"AI"};
    books[totalBooks++]={109,"Machine Learning","Tom Mitchell","McGraw Hill",3,"AI"};
    books[totalBooks++]={110,"Deep Learning","Ian Goodfellow","MIT Press",2,"AI"};
    books[totalBooks++]={111,"Python Programming","John Zelle","Franklin Beedle",5,"Programming"};
    books[totalBooks++]={112,"Compiler Design","Alfred Aho","Pearson",3,"Programming"};
    books[totalBooks++]={113,"Software Engineering","Ian Sommerville","Pearson",4,"Software"};
    books[totalBooks++]={114,"Cloud Computing","Rajkumar Buyya","McGraw Hill",2,"Networking"};
    books[totalBooks++]={115,"Cryptography and Network Security","William Stallings","Pearson",3,"Security"};
}

//preloaded members
void preloadMembers() 
{
    members[totalMembers++]={1,"Alice Johnson","9876543210","alice@gmail.com","New York"};
    members[totalMembers++]={2,"Bob Smith","9123456780","bob@yahoo.com","California"};
    members[totalMembers++]={3,"Charlie Brown","9988776655","charlie@mail.com","Texas"};
    members[totalMembers++]={4,"David Miller","9012345678","davidm@yahoo.com","Florida"};
    members[totalMembers++]={5,"Emma Wilson","9098765432","emma.w@gmail.com","Washington"};
    members[totalMembers++]={6,"Frank Thomas","9345671289","frank.t@outlook.com","Nevada"};
    members[totalMembers++]={7,"Grace Lee","9456128390","grace.lee@mail.com","Illinois"};
    members[totalMembers++]={8,"Henry Adams","9234512768","henry.a@gmail.com","Oregon"};
    members[totalMembers++]={9,"Isabella Carter","9988123400","isabella@yahoo.com","Georgia"};
    members[totalMembers++]={10,"Jack Robinson","9877001234","jack.r@gmail.com","Virginia"};
}

//preloaded issue records
void preloadIssueRecords() 
{
    records[totalRecords++]={501,101,1,"2025-01-10","2025-01-20"};
    records[totalRecords++]={502,102,2,"2025-01-12","2025-01-22"};
    records[totalRecords++]={503,103,3,"2025-01-15","2025-01-25"};
    records[totalRecords++]={504,104,4,"2025-01-18","2025-01-28"};
    records[totalRecords++]={505,105,5,"2025-01-20","2025-01-30"};
    records[totalRecords++]={506,106,6,"2025-01-22","2025-02-01"};
    records[totalRecords++]={507,107,7,"2025-01-25","2025-02-05"};
    records[totalRecords++]={508,108,8,"2025-01-27","2025-02-07"};
    records[totalRecords++]={509,109,9,"2025-01-29","2025-02-09"};
    records[totalRecords++]={510,110,10,"2025-02-01","2025-02-11"};
}

//main menu
int main()
{
	login();
	preloadBooks();
	preloadMembers();
	preloadIssueRecords();
	int moduleChoice,operationChoice;
	while(true)
	{
		cout<<"\n=====Library Management System=====\n";
		cout<<"Select Module:\n1.Admin\n2.Membership\n3.User\n4.Exit\nEnter choice:";
		cin>>moduleChoice;
		if(moduleChoice==4)
		{
			cout<<"Exiting program. Goodbye!"<<endl;
			break;
		}
		switch(moduleChoice)
		{
			case 1:
				while(true)
				{
				cout<<"\nAdmin Module Operations:\n1.Add Book\n2.Update Book\n3.Delete Book\n4.Search Book\n5.View Books\n6.Exit\nEnter choice:"<<endl;
				cin>>operationChoice;
				switch(operationChoice)
				{
					case 1:
						addBook();
						break;
					case 2:
						updateBook();
						break;
					case 3:
						deleteBook();
						break;
					case 4:
						searchBook();
						break;
					case 5:
						viewBooks();
						break;
					case 6:
						cout<<"Exiting admin module"<<endl;
						break;
					default:
						cout<<"Invalid choice!"<<endl;
						break;
					}
					if(operationChoice==6)
					break;
				}
				break;
			case 2:
				while(true)
				{
				cout<<"\nMembership Module Operations:\n1.Add Member\n2.Edit Member\n3.Delete Member\n4.Search Member\n5.View Members\n6.Exit\nEnter choice:"<<endl;
				cin>>operationChoice;
				switch(operationChoice)
				{
					case 1:
						addMember();
						break;
					case 2:
						editMember();
						break;
					case 3:
						deleteMember();
						break;
					case 4:
						searchMember();
						break;
					case 5:
						viewMembers();
						break;
					case 6:
						cout<<"Exiting membership module"<<endl;
						break;
					default:
						cout<<"Invalid choice!"<<endl;
						break;
					}
					if(operationChoice==6)
					break;
				}
				break;
			case 3:
				while(true)
				{
				cout<<"\nUser Module Operations:\n1.Issue Book\n2.Return Book\n3.Check Due Date\n4.View Records\n5.Update Issue Record\n6.Exit\nEnter choice:"<<endl;
				cin>>operationChoice;
				switch(operationChoice)
				{
					case 1:
						issueBook();
						break;
					case 2:
						returnBook();
						break;
					case 3:
						checkDueDate();
						break;
					case 4:
						viewRecords();
						break;
					case 5:
						updateIssueRecord();
						break;
					case 6:
						cout<<"Exiting user module"<<endl;
						break;
					deafult:
						cout<<"Invalid choice!"<<endl;
						break;
					}
					if(operationChoice==6)
					break;
				}
				break;
				default:
					cout<<"Invalid module choice!"<<endl;
					break;
		}
	}
	return 0;
}
