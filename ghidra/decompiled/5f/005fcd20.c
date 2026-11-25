
void __thiscall Unit_C_PlayTableAnimIfNotCurrent(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  
  if (((((-1 < param_2) && (param_2 <= DAT_00c0dde0)) &&
       (iVar1 = *(int *)(DAT_00c0dddc + param_2 * 4), iVar1 != 0)) &&
      ((iVar2 = *(int *)(iVar1 + 8), -1 < iVar2 && (iVar2 < 0xd0)))) &&
     (iVar5 = Unit_C_CurrentAnimIdOrMinus1(), iVar5 != iVar2)) {
    if ((iVar2 == 0xc0) || (iVar2 == 200)) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if ((*(int *)(*(int *)(param_1 + 0x110) + 0x228) == 0) &&
       ((*(uint *)(param_1 + 0xd58) & 0x400) == 0)) {
      if ((!bVar3) && (cVar4 = Unit_Return1OrGuidNonZeroIfFlagOff(), cVar4 != '\0')) {
        return;
      }
      Unit_C_PlayAnimIdOrStorePending(*(undefined4 *)(iVar1 + 8));
    }
  }
  return;
}

