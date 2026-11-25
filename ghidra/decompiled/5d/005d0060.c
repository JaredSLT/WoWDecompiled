
undefined4 __fastcall HFACE_find_or_insert(char *param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  if (((param_2 == 0) || (param_1 == (char *)0x0)) || (*param_1 == '\0')) {
    return 0;
  }
  if (DAT_00c4baa0 != 0xffffffff) {
    uVar2 = SStr_JenkinsHashNorm(param_1);
    uVar6 = *(uint *)(DAT_00c4ba98 + 8 + (DAT_00c4baa0 & uVar2) * 0xc);
    if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
      uVar6 = 0;
    }
    for (; ((uVar6 & 1) == 0 && (uVar6 != 0));
        uVar6 = *(uint *)(*(int *)(DAT_00c4ba98 + (DAT_00c4baa0 & uVar2) * 0xc) + uVar6 + 4)) {
      if ((*(uint *)(uVar6 + 8) == uVar2) &&
         (iVar3 = SStr_CmpNI(*(undefined4 *)(uVar6 + 0x1c),param_1,0x7fffffff), iVar3 == 0)) {
        uVar4 = Fastcall_AddRefOrNull();
        return uVar4;
      }
    }
  }
  local_8 = 0;
  uVar4 = 0;
  iVar3 = SFile2_LoadFile(0,param_1,&local_8,&local_10,0,3,0);
  if (iVar3 != 0) {
    if (local_8 == 0) {
      return 0;
    }
    iVar3 = FT_OpenFace_RejectNullArg(local_10,0,&local_c);
    if (((iVar3 == 0) && (local_c != 0)) && (iVar3 = FT_Face_SelectCharmapByEncoding(), iVar3 == 0)) {
      puVar5 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x2c,s_HFACE_0085f8a0,0xfffffffe,0);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5[3] = 0;
        puVar5[4] = 0;
        puVar5[5] = 0;
        puVar5[6] = 0;
        puVar5[7] = 0;
        puVar5[1] = 0;
        puVar5[8] = 0;
        puVar5[9] = 0;
        *puVar5 = &PTR_FUN_0080a91c;
      }
      puVar5[8] = local_8;
      puVar5[9] = local_c;
      uVar6 = SStr_JenkinsHashNorm(param_1);
      if (DAT_00c4baa0 == 0xffffffff) {
        FACEDATA_ResetFourBuckets();
      }
      FACEDATA_RehashWhenDepthOverD(DAT_00c4baa0 & uVar6);
      HFACE_RelinkNodeBeforeOrAfter(puVar5,2,0);
      HFACE_RelinkNodeBeforeOrAfter(puVar5,2,0);
      puVar5[2] = uVar6;
      pcVar1 = (char *)puVar5[7];
      if (pcVar1 != param_1) {
        if (pcVar1 != (char *)0x0) {
          SMem3_FreeLockedAlways1(pcVar1,s__________Storm_h_stpl_h_00832b00,0x8c2,0);
        }
        uVar4 = SStr_Dup(param_1,s__________Storm_h_stpl_h_00832b00,0x8c3);
        puVar5[7] = uVar4;
      }
      local_8 = 0;
      local_c = 0;
      uVar4 = AddRefOrSetInvalidParam();
      puVar5[10] = uVar4;
      uVar4 = Fastcall_AddRefOrNull();
    }
  }
  if (local_8 != 0) {
    SFile2_FreeBytes(local_8);
  }
  return uVar4;
}

