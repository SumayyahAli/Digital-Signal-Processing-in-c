#include <stdio.h>
#include <stdlib.h>
#include <math.h>


#define SIG_LENGTH 320
#define IMP_RSP_LENGTH 29

extern double InputSignal_f32_1kHz_15kHz[SIG_LENGTH]; // Signal

extern double Impulse_response[IMP_RSP_LENGTH]; //Kernal || Low-Pass Filter

double Output_signal[SIG_LENGTH + IMP_RSP_LENGTH];

// Declartion ....
void convolution ( double *sig_src_arr,
                   double *sig_dest_arr,
                   double *imp_response_arr,
                   int sig_src_length,
                   int imp_reseponse_length);


//----------------------------------------------------------
int main()
{
    //Pointers to each files "declaring names for pointers"
    FILE *input_sig_fptr, *imp_rsp_fptr, *output_sig_fptr;

//  (double) --> type cast "Readability", calling function 

    convolution (  (double*) &InputSignal_f32_1kHz_15kHz[0],
                   (double*) &Output_signal[0],
                   (double*) &Impulse_response[0],
                   (int) SIG_LENGTH,
                   (int) IMP_RSP_LENGTH);

//-------------------------------------------------------------
    //open files
    input_sig_fptr = fopen("input_signal.dat", "w");
    imp_rsp_fptr = fopen ("impulse_response.dat", "w");
    output_sig_fptr = fopen("output_signal.dat", "w");

    // ------------------* Input Signals *--------------------
    for( int i =0; i<SIG_LENGTH; i++)
    {
        fprintf(input_sig_fptr,"\n%f",InputSignal_f32_1kHz_15kHz[i]);
    }

    fclose(input_sig_fptr);

    // ------------------* Impulse Response ( Low Pass Filter) *--------------------

    for(int i=0 ; i<IMP_RSP_LENGTH; i++ )
    {
                fprintf(imp_rsp_fptr,"\n%f",Impulse_response[i]);

    }

    fclose(imp_rsp_fptr);


    //-----------------------* Output of Convolution computing *-----------------------

    for(int i =0; i < SIG_LENGTH + IMP_RSP_LENGTH; i++)
    {
        fprintf(output_sig_fptr, "\n%f",Output_signal[i] );
    }

    fclose(output_sig_fptr);


    return 0;
}



void convolution ( double *sig_src_arr,
                   double *sig_dest_arr,
                   double *imp_response_arr,
                   int sig_src_length,
                   int imp_reseponse_length)
{

    int i,j;

 // intilize output with zeros
    for(i =0 ; i< sig_src_length + imp_reseponse_length; i++)
    {

        sig_dest_arr[i] =0;

    }

    for(i = 0; i < sig_src_length; i++)
    {
        for(j = 0; j< imp_reseponse_length; j++)
        {
            //Convolution Algo
            sig_dest_arr[i+j] = sig_dest_arr[i+j] + sig_src_arr[i] * imp_response_arr[j];

        }
    }
}

