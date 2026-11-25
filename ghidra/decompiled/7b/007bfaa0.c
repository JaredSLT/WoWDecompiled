
void __fastcall ByteFill_AlignDwordMiddle(undefined1 *param_1,undefined1 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = -(int)param_1 & 3;
  uVar3 = param_3 - uVar1 & 3;
  iVar2 = (param_3 - uVar3) - uVar1;
  if (uVar1 != 1) {
    if (uVar1 != 2) {
      if (uVar1 != 3) goto LAB_007bfad7;
      param_1[2] = param_2;
    }
    param_1[1] = param_2;
  }
  *param_1 = param_2;
LAB_007bfad7:
  param_1 = param_1 + uVar1;
  if (iVar2 != 0) {
    DwordFill_ByByteCount(iVar2);
    param_1 = param_1 + iVar2;
  }
  if (uVar3 != 1) {
    if (uVar3 != 2) {
      if (uVar3 != 3) {
        return;
      }
      param_1[2] = param_2;
    }
    param_1[1] = param_2;
  }
  *param_1 = param_2;
  return;
}

