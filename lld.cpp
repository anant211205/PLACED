// interviewer asked for to implement your project using oops princples

// step 1 
// ask for clarifiaction 
// like if i have to only implement the core feature of the project 

// below are the core features for my project

// 1. user will create a post 
// 2. another user can claim on that post 
// 3. show feed 
// 4. view claim and approval

// from here the i can see some identities which can be used as a classes
// 1. user , 2. claim , 3. post 



#include <bits/stdc++.h>
using namespace std;

class User{
    private : 
        string name ;
        string email ;
        string password ;
        string profilePhoto ;
    public :
        User(string name , string email  , string password , string profilePhoto){
            this->name = name ;
            this->email = email ;
            this->password = password ;
            this->profilePhoto = profilePhoto ;
        }

}; 

class Claim{
    private :
        int postId ;
        string claimerEmail ;
        string msg ;
        string proof; 
    public :
        Claim(int postId , string claimerEmail , string msg , string proof){
            this->postId = postId ;
            this->claimerEmail = claimerEmail ;
            this->msg = msg ;
            this->proof = proof ;
        }
        void showClaim(){
            cout<<claimerEmail<<msg <<proof;
        }

        string getClaimer(){
            return claimerEmail ;
        }

};

class Post{
    private :
        int postId ;
        string type;
        string categories;
        string location ;
        string date; 
        string photo; 
        string postedBy ;
        string status ;
        string claimedBy;

    public:
        Post(int id ,string type , string categories , string location , string date , string photo , string postedBy , string status){
            this->postId = id ;
            this->type = type ;
            this->categories = categories ;
            this->location = location ;
            this->date = date ;
            this->photo = photo ;
            this->postedBy = postedBy ;
            this->status = status;
        }

        int getId(){
            return postId ;
        }

        void claim(string userEmail){
            claimedBy = userEmail ;
            status = "claim_in_progress" ;
        }

        void getPostDetails(){
            cout << "PostID: " << postId << ", Type: " << type << ", Category: " << categories
                << ", Location: " << location << ", Date: " << date << ", PostedBy: " << postedBy 
                << ", Status: " << status << ", ClaimedBy: " << claimedBy << endl;
        }

        string getClaimedBy(){
            return claimedBy ;
        }

        void markClaimed(){
            status = "Claimed" ;
        }
        
        void markDeny(){
            status = "unclaimed" ;
            claimedBy = "" ;
        }
        
    };
    
    class LostFoundPlatform{
        private:
        vector<Post> allPosts ;
        vector<Claim> allClaims ;
        unordered_map<int , vector<Claim>> postClaims ;
    public:
    void createPost(Post post){
        allPosts.push_back(post) ;
    }
    void createClaimOnPost(int postId , string userThatClaimed , string msg , string proof){
        for(int i =0 ; i < allPosts.size() ; i++){
                if(allPosts[i].getId() == postId){
                    allPosts[i].claim(userThatClaimed); 
                    Claim claim(postId , userThatClaimed , msg , proof) ;
                    allClaims.push_back(claim) ;
                    postClaims[allPosts[i].getId()].push_back(claim) ;
                    cout<<"claim submitted" <<endl;
                    break ;
                }
            }
        }
        void showFeed(){
            for(int i = 0 ; i < allPosts.size() ; i++){
                allPosts[i].getPostDetails() ;
            }
        }

        string getClaimedByEmail(int postId) {
            for (int i = 0; i < allPosts.size(); i++) {
                if (allPosts[i].getId() == postId) {
                    return allPosts[i].getClaimedBy();
                }
            }
            return "";
        }

        // claims on particular post id 
        void viewClaim(int postId){
            for(int i = 0 ; i < allClaims.size() ; i++){
                if(allClaims[i].getClaimer() == getClaimedByEmail(postId)){
                    allClaims[i].showClaim() ;
                }
            }
        }   
        
        void respondToClaim(int postId , bool approve){
            for(int i=0; i < allPosts.size() ;i++){
                if(allPosts[i].getId() == postId){
                    if(approve){
                        allPosts[i].markClaimed() ;
                    }else{
                        allPosts[i].markDeny() ;
                    }
                }
            }
        }
};

int main(){
    LostFoundPlatform app ;
    // user will create a post 
    Post p1(1 ,"found" , "asda" , "SAdas" ,"Sad" ,"Sdfdf" ,"Dfsd", "open"); 
    app.createPost(p1) ;

    // another user claim on that post
    app.createClaimOnPost(1 , "f@gmailc.om" , "msg" , "proof");

    // show feed    
    app.showFeed() ;

    // view claim and approval
    app.viewClaim(1) ;
    app.respondToClaim(1 , true) ;

    return 0;
}