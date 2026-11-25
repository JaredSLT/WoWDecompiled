
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall SegmentSplat3_Vfunc14_ZPlusSpan(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint in_EAX;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_4c [20];
  float local_38;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 != 0) {
    iVar2 = CM2Model_RequireLoadedChildren(0,0);
    in_EAX = 0;
    if (iVar2 != 0) {
      SegmentCount_Splat3(0);
      SegmentCount_Splat3(0);
      local_10 = 0;
      local_28 = 0;
      local_c = 0;
      local_8 = 0;
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      M2Model_FillSequenceInfo(0,0,local_4c);
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x14))(&local_10);
      *param_3 = *puVar3;
      param_3[1] = puVar3[1];
      uVar1 = puVar3[2];
      param_3[2] = uVar1;
      param_3[2] = (local_2c - local_38) + (float)param_3[2] + _DAT_007ffd7c;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

