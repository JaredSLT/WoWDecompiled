
undefined4 __thiscall ColorSelect_LoadColorWheelThumbTexture(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x31c) != 0) {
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
    ColorSelect_ReplaceWheelThumb31c(puVar2);
    return 1;
  }
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  return 0;
}

