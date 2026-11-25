
undefined4 __fastcall FixupSpans_Mul2_Mul2_Mul4_Mul0x20_Mul0x18(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = param_3[1];
  if ((uVar1 <= param_2) && (uVar1 + *param_3 * 2 <= param_2)) {
    if (*param_3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = uVar1 + param_1;
    }
    param_3[1] = iVar2;
    uVar1 = param_3[3];
    if ((uVar1 <= param_2) && (uVar1 + param_3[2] * 2 <= param_2)) {
      if (param_3[2] == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = uVar1 + param_1;
      }
      param_3[3] = iVar2;
      uVar1 = param_3[5];
      if ((uVar1 <= param_2) && (uVar1 + param_3[4] * 4 <= param_2)) {
        if (param_3[4] == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = uVar1 + param_1;
        }
        param_3[5] = iVar2;
        uVar1 = param_3[7];
        if ((uVar1 <= param_2) && (param_3[6] * 0x20 + uVar1 <= param_2)) {
          if (param_3[6] == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = uVar1 + param_1;
          }
          param_3[7] = iVar2;
          uVar1 = param_3[9];
          if ((uVar1 <= param_2) && (uVar1 + param_3[8] * 0x18 <= param_2)) {
            if (param_3[8] != 0) {
              param_3[9] = param_1 + uVar1;
              return 1;
            }
            param_3[9] = 0;
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

