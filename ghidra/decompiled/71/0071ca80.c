
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall ClampToThreeMax_PackFourTruncs(undefined4 *param_1,float *param_2,float *param_3,float param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  
  *param_2 = param_4;
  if (param_4 < *param_3) {
    *param_2 = *param_3;
  }
  if (*param_2 < param_3[1]) {
    *param_2 = param_3[1];
  }
  if (*param_2 < param_3[2]) {
    *param_2 = param_3[2];
  }
  if (_DAT_0080c5c8 <= *param_2) {
    uVar1 = TheTruncateItCalls();
    uVar2 = TheTruncateItCalls();
    uVar3 = TheTruncateItCalls();
    uVar4 = TheTruncateItCalls();
    *param_1 = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar2),uVar3),uVar4);
    return;
  }
  *param_1 = 0;
  return;
}

