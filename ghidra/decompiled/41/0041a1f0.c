
undefined1 * __thiscall SStrList_CopyCappedAboveMin(int param_1,undefined1 *param_2,uint param_3,int param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  puVar1 = param_2;
  *param_2 = 0;
  puVar3 = *(undefined4 **)(param_1 + 0xc);
  if ((((uint)puVar3 & 1) != 0) || (puVar3 == (undefined4 *)0x0)) {
    puVar3 = (undefined4 *)0x0;
  }
  while( true ) {
    if (((uint)puVar3 & 1) != 0) {
      return puVar1;
    }
    if (puVar3 == (undefined4 *)0x0) break;
    if (param_4 <= (int)puVar3[1]) {
      uVar2 = SStr_Len(*puVar3);
      if (param_3 <= uVar2) {
        return puVar1;
      }
      SStr_CopyCapped(param_2,*puVar3,param_3);
      param_3 = param_3 - uVar2;
      param_2 = param_2 + uVar2;
    }
    puVar3 = *(undefined4 **)((int)puVar3 + *(int *)(param_1 + 4) + 4);
  }
  return puVar1;
}

