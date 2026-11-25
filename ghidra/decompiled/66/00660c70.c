
void __fastcall StoreByte4_Dword6_Or6_8_Or5_7(uint param_1,undefined1 *param_2,undefined4 *param_3)

{
  if (param_1 != 0) {
    if (param_1 < 3) {
      *param_2 = 4;
      *param_3 = 6;
      return;
    }
    if (param_1 == 3) {
      *param_2 = 6;
      *param_3 = 8;
      return;
    }
  }
  *param_2 = 5;
  *param_3 = 7;
  return;
}

