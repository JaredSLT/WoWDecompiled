
/* re-view.md: introduced as the function */

int __fastcall GameTime_SecondsFromMinSec(int *param_1)

{
  if ((-1 < param_1[1]) && (-1 < *param_1)) {
    return param_1[1] * 0x3c + *param_1;
  }
  return 0;
}

