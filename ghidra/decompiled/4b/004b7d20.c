
undefined4 __thiscall UIBindings_FindField14_ByName1c_AndInt18(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0xb4);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  while( true ) {
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      return 0;
    }
    if (((*(int *)(uVar2 + 0x1c) != 0) &&
        (iVar1 = SStr_CmpNI(*(int *)(uVar2 + 0x1c),param_2,0x7fffffff), iVar1 == 0)) &&
       (*(int *)(uVar2 + 0x18) == param_3)) break;
    uVar2 = *(uint *)(*(int *)(param_1 + 0xac) + uVar2 + 4);
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
  }
  return *(undefined4 *)(uVar2 + 0x14);
}

