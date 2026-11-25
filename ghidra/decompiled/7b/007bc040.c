
/* re-world.md: The scalar-triple determinant */

float10 TheScalarTripleDeterminant
                  (float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6,float param_7,float param_8,float param_9)

{
  return ((((float10)param_1 * (float10)param_5 * (float10)param_9 +
           (float10)param_3 * (float10)param_4 * (float10)param_8 +
           (float10)param_2 * (float10)param_6 * (float10)param_7) -
          (float10)param_3 * (float10)param_5 * (float10)param_7) -
         (float10)param_2 * (float10)param_4 * (float10)param_9) -
         (float10)param_1 * (float10)param_6 * (float10)param_8;
}

