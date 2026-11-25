
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall SpellVisual_MixFlagsScaleArea158(int param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_14 [12];
  float local_8;
  
  UnitVis_RebuildIfArgIsDcOrD8(param_2);
  uVar2 = M2Model_HasAnimId(0);
  *(uint *)(param_1 + 400) = (*(uint *)(param_1 + 400) ^ uVar2) & 1 ^ *(uint *)(param_1 + 400);
  iVar3 = M2Model_HasAnimId(0x9e);
  *(uint *)(param_1 + 400) = (iVar3 * 2 ^ *(uint *)(param_1 + 400)) & 2 ^ *(uint *)(param_1 + 400);
  cVar1 = *(char *)(*(int *)(param_1 + 0x110) + 8);
  if ((cVar1 != '\x02') && (cVar1 != '\x01')) {
    M2Model_StoreBoundCenter(local_14);
    if (local_8 <= (float)_DAT_00801608) {
      iVar3 = SpellVisual_LookupAreaEffect();
      if ((iVar3 == 0) || (*(float *)(iVar3 + 0x10) <= DAT_007ffd74)) goto LAB_005d53d8;
      local_8 = *(float *)(*(int *)(param_1 + 0x110) + 0x10) / *(float *)(iVar3 + 0x10);
    }
    else {
      local_8 = *(float *)(*(int *)(param_1 + 0x110) + 0x10) / local_8;
    }
    *(float *)(param_1 + 0x194) = local_8;
  }
LAB_005d53d8:
  if (((*(uint *)(param_1 + 400) & 2) != 0) && ((*(uint *)(param_1 + 400) & 1) == 0)) {
    CommandOpcode(0xffffffff,0x9e,0xffffffff,0,0x3f800000,1,1);
  }
  return;
}

