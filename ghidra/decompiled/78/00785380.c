
undefined4 __thiscall CheckButton_LoadDisabledCheckedTexture(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x4e0) != 0) {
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
    CSimpleFrame_SetFieldD0OrLayer(3);
    CSimpleCheckButton_SetDisabledCheckedTexture(puVar2);
    return 1;
  }
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  return 0;
}

