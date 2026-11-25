
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SkillInfo_AllocLines(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = DAT_00c0d93c;
  uVar5 = DAT_00c0d93c + 0x80;
  if (uVar5 != DAT_00b73188) {
    if (uVar5 == 0) {
      SkillLineInfo_DeletingDtor(0);
      _DAT_00b73184 = 0;
      DAT_00b73188 = 0;
      DAT_00b7318c = 0;
    }
    else {
      SkillLineInfo_ReallocPtrs(uVar5);
      DAT_00b73188 = uVar5;
    }
  }
  uVar4 = 0;
  if (uVar5 != 0) {
    do {
      uVar3 = SMem3_AllocThenZeroIfFlag8(0x14,s_E__build_buildWoW_WoW_Source_Ui__00849e84,0x2a,0);
      *(undefined4 *)(DAT_00b7318c + uVar4 * 4) = uVar3;
      **(undefined4 **)(DAT_00b7318c + uVar4 * 4) = 0;
      *(undefined4 *)(*(int *)(DAT_00b7318c + uVar4 * 4) + 4) = 0;
      iVar1 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      *(undefined4 *)(*(int *)(DAT_00b7318c + iVar1) + 8) = 1;
    } while (uVar4 < uVar5);
  }
  if (uVar2 != DAT_00b7316c) {
    if (uVar2 == 0) {
      SkillTypeInfo_FreeArray();
      _DAT_00b73168 = 0;
      DAT_00b7316c = 0;
      DAT_00b73170 = 0;
    }
    else {
      SkillTypeInfo_ReallocPtrs(uVar2);
      DAT_00b7316c = uVar2;
    }
  }
  uVar5 = 0;
  if (uVar2 != 0) {
    do {
      uVar3 = SMem3_AllocThenZeroIfFlag8(0xc,s_E__build_buildWoW_WoW_Source_Ui__00849e84,0x32,0);
      *(undefined4 *)(DAT_00b73170 + uVar5 * 4) = uVar3;
      **(undefined4 **)(DAT_00b73170 + uVar5 * 4) = 0;
      iVar1 = uVar5 * 4;
      uVar5 = uVar5 + 1;
      *(undefined4 *)(*(int *)(DAT_00b73170 + iVar1) + 4) = 0;
    } while (uVar5 < uVar2);
  }
  DAT_00b731b8 = 0;
  DAT_00b731bc = 0;
  DAT_00b731c0 = 0;
  DAT_00b731c4 = 0;
  DAT_00b731d0 = 0;
  DAT_00b731c8 = 0xffffffff;
  return;
}

