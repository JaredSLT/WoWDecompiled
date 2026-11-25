
undefined4 __thiscall StatusBar_EnsureBarTexture(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x324) != 0) {
    CSimpleTexture_LoadPathOrKeepCc(param_2,0,DAT_00878cf0,0);
    return 1;
  }
  iVar1 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)CSimpleTexture_ConstructFullQuad(0,2,1);
  }
  iVar1 = CSimpleTexture_LoadPathOrKeepCc(param_2,0,DAT_00878cf0,0);
  if (iVar1 != 0) {
    SetAllPoints(param_1 + 0x24,1);
    CSimpleStatusBar_SetBarTexture(puVar2,param_3);
    return 1;
  }
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  return 0;
}

