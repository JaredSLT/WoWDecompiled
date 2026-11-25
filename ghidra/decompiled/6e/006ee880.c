
undefined4 __fastcall NewOnly_string_insert(uint param_1,uint param_2,undefined1 param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  if (DAT_00cee9e0 != 0xffffffff) {
    uVar1 = SStr_JenkinsHashNorm(param_1);
    puVar3 = *(uint **)(DAT_00cee9d8 + 8 + (DAT_00cee9e0 & uVar1) * 0xc);
    if ((((uint)puVar3 & 1) != 0) || (puVar3 == (uint *)0x0)) {
      puVar3 = (uint *)0x0;
    }
    for (; (((uint)puVar3 & 1) == 0 && (puVar3 != (uint *)0x0));
        puVar3 = *(uint **)((int)puVar3 + *(int *)(DAT_00cee9d8 + (DAT_00cee9e0 & uVar1) * 0xc) + 4)
        ) {
      if ((*puVar3 == uVar1) && (iVar2 = SStr_CmpNI(puVar3[5],param_1,0x7fffffff), iVar2 == 0)) {
        return 0;
      }
    }
  }
  uVar1 = SStr_JenkinsHashNorm(param_1);
  if (DAT_00cee9e0 == 0xffffffff) {
    DAT_00cee9e0 = 3;
    LuaHashB_SetBucketCount(4);
    uVar4 = 0;
    do {
      NewOnly_string_ResetLinks(4);
      uVar4 = uVar4 + 1;
    } while (uVar4 <= DAT_00cee9e0);
  }
  uVar4 = DAT_00cee9e0 & uVar1;
  iVar2 = LuaHashB_RebuildIfChainOver13(uVar4);
  if (iVar2 != 0) {
    uVar4 = DAT_00cee9e0 & uVar1;
  }
  puVar3 = (uint *)(**(code **)(DAT_00cee9bc + 4))(DAT_00cee9d8 + uVar4 * 0xc,0,0);
  NewOnly_string_RelinkNode(puVar3,2,0);
  *puVar3 = uVar1;
  uVar1 = puVar3[5];
  if (uVar1 != param_1) {
    if (uVar1 != 0) {
      SMem3_FreeLockedAlways1(uVar1,s__________Storm_h_stpl_h_00832b00,0x8c2,0);
    }
    uVar1 = SStr_Dup(param_1,s__________Storm_h_stpl_h_00832b00,0x8c3);
    puVar3[5] = uVar1;
  }
  puVar3[6] = param_2;
  *(undefined1 *)(puVar3 + 7) = param_3;
  return 1;
}

