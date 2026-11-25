
undefined4 __thiscall Button_LoadIndexedTexture(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x4b8 + param_2 * 4) != 0) {
    CSimpleTexture_LoadPathOrKeepCc(param_3,0,DAT_00878cf0,0);
    return 1;
  }
  iVar1 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)CSimpleTexture_ConstructFullQuad(0,2,1);
  }
  iVar1 = CSimpleTexture_LoadPathOrKeepCc(param_3,0,DAT_00878cf0,0);
  if (iVar1 != 0) {
    if (param_1 == 0) {
      param_1 = 0;
    }
    else {
      param_1 = param_1 + 0x24;
    }
    SetAllPoints(param_1,1);
    CSimpleButton_SetStateTexture4b8(param_2,puVar2);
    return 1;
  }
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  return 0;
}

