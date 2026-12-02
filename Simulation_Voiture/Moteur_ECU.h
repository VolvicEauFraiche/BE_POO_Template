#ifndef Moteur_ECU__H
#define Moteur_ECU__H

class Moteur_ECU 
{
    private :

        float calculateTemperature();
        float calculateAngle();


    protected : 
    
        void setRPM();
        void setRPMlimit();


}


#endif;