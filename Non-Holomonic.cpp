#include <iostream>
#include <fstream>
#include <vector>
#include <random>

///EOM 1: 2(x**)-2L(theta**)sin(theta_-L((theta*)^2)cos(theta)=0
///EOM 2: 2(y**)-2L(theta**)cos(theta)-L((theta*)^2)sin(theta)=0
///EOM 3: -(x**)sin(theta)-(x*)(theta*)cos(theta)+(y**)cos(theta)-(y*)(theta*)sin(theta)=0


double run() {
    static std::random_device rd;
    static std::mt19937 gen(rd());
    static std::uniform_real_distribution<double> dist(-50, 50.0);

    return dist(gen);
}

int main() {

    std::vector<double> xcoord;
    std::vector<double> ycoord;
    std::vector<double> thetacoord;
    std::vector<double> icount;

    for (int i = 0; i < 50; ++i) {

        xcoord.push_back(run());
        ycoord.push_back(run());
        thetacoord.push_back(run());
        icount.push_back(i);
    }



    
std::ofstream out("results.csv");

 out<<"X Coordinates"<<","<<"Y Coordinates"<<","<<"Theta Coordinates"<<","<<"X Velocity"<<","<<"Y Velocity"<<","<<"Angular velocity"<<","<<"X Acceleration"<<","<<"Y Acceleration"<<","<<"Angular Acceleration"<<"\n";
for (int j{0}; j<50; ++j){
       
       out<<xcoord[j]<<","<<ycoord[j]<<","<<thetacoord[j]<<","<<xcoord[j]/j<<","<<ycoord[j]/j<<","<<thetacoord[j]/j<<","<<xcoord[j]/(j*j)<<","<<ycoord[j]/(j*j)<<","<<thetacoord[j]/(j*j)<<"\n"; 
}
out.close();

}