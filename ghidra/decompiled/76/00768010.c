
undefined4 __thiscall CSimpleFrame_FindLayerChildIdRecursive(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    param_1 = param_1 + 1;
    if (((int *)*param_1 != (int *)0x0) &&
       (iVar1 = (**(code **)(*(int *)*param_1 + 0xc))(), iVar1 != 0)) {
      if (iVar1 == param_2) {
        return 1;
      }
      iVar1 = CSimpleFrame_FindLayerChildIdRecursive(param_2);
      if (iVar1 != 0) {
        return 1;
      }
    }
    uVar2 = uVar2 + 1;
    if (8 < uVar2) {
      return 0;
    }
  } while( true );
}

