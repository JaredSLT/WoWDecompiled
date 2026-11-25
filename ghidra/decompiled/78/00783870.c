
uint __fastcall GatedString_find_or_insert(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  if (DAT_00cf4ea4 != 0xffffffff) {
    uVar1 = SStr_JenkinsHashNorm(param_1);
    puVar3 = *(uint **)(DAT_00cf4e9c + 8 + (DAT_00cf4ea4 & uVar1) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0));
        puVar3 = *(uint **)((int)puVar3 + *(int *)(DAT_00cf4e9c + (DAT_00cf4ea4 & uVar1) * 0xc) + 4)
        ) {
      if (*puVar3 == uVar1) {
        iVar2 = SStr_CmpNI(puVar3[5],param_1,0x7fffffff);
        if (iVar2 == 0) goto LAB_007839ab;
      }
    }
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = SStr_JenkinsHashNorm(param_1);
  if (DAT_00cf4ea4 == 0xffffffff) {
    TSExplicitList_SIMPLEFONT_ResizeToFourAndRetie();
  }
  uVar4 = DAT_00cf4ea4 & uVar1;
  iVar2 = TSExplicitList_SIMPLEFONT_RehashLongChain(uVar4);
  if (iVar2 != 0) {
    uVar4 = DAT_00cf4ea4 & uVar1;
  }
  puVar3 = (uint *)(**(code **)(DAT_00cf4e80 + 4))(DAT_00cf4e9c + uVar4 * 0xc,0,0);
  GatedString_RelinkNode(puVar3,2,0);
  *puVar3 = uVar1;
  uVar1 = puVar3[5];
  if (uVar1 != param_1) {
    if (uVar1 != 0) {
      SMem3_FreeLockedAlways1(uVar1,s__________Storm_h_stpl_h_00832b00,0x8c2,0);
    }
    uVar1 = SStr_Dup(param_1,s__________Storm_h_stpl_h_00832b00,0x8c3);
    puVar3[5] = uVar1;
  }
  FrameScript_ReplaceMetaAt68(puVar3[5]);
LAB_007839ab:
  return puVar3[6];
}

