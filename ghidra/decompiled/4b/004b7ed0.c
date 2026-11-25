
void __thiscall KeyCommand_DecField18IfNameAbove(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x3c + param_2 * 0x28);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    if ((*(int *)(uVar2 + 0x1c) != 0) &&
       ((iVar1 = SStr_CmpNI(*(int *)(uVar2 + 0x1c),param_3,0x7fffffff), iVar1 == 0 &&
        (param_4 < *(int *)(uVar2 + 0x18))))) {
      *(int *)(uVar2 + 0x18) = *(int *)(uVar2 + 0x18) + -1;
    }
    uVar2 = *(uint *)(*(int *)(param_1 + param_2 * 0x28 + 0x34) + uVar2 + 4);
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
  }
  return;
}

