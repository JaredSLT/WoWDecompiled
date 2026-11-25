
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall SpellVisual_OpcodeBy2acStoreHalf(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_14 [16];
  
  UnitVis_RebuildIfArgIsDcOrD8(param_2);
  if (*(char *)(param_1 + 0x2ac) == '\0') {
    uVar2 = 6;
  }
  else {
    uVar2 = 0x84;
  }
  CommandOpcode(0xffffffff,uVar2,0xffffffff,0,0x3f800000,1,1);
  iVar1 = M2Model_StoreBoundCenter(local_14);
  *(float *)(param_1 + 0x2b0) = *(float *)(iVar1 + 0xc) * _DAT_007ffa24;
  return;
}

