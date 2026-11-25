
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall HTEXTFONT_find_or_insert(char *param_1,uint param_2)

{
  int *piVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  byte bVar9;
  float10 fVar10;
  float fStack00000004;
  undefined1 local_120 [276];
  uint local_c;
  char *local_8;
  
  local_c = param_2;
  local_8 = param_1;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    SErr_SetCachedError();
    return 0;
  }
  fVar10 = (float10)HTEXTFONT_DivByScaleY();
  fStack00000004 = (float)fVar10;
  if ((float10)_DAT_007ff9d8 <= fVar10) {
    fStack00000004 = 1.0;
  }
  SStr_PrintfVaStack(local_120,0x114,s__s__d__f_008359b4,param_1,param_2,(double)fStack00000004);
  if (DAT_00b05d5c != 0xffffffff) {
    uVar3 = SStr_JenkinsHashNorm();
    uVar8 = *(uint *)(DAT_00b05d54 + 8 + (DAT_00b05d5c & uVar3) * 0xc);
    if (((uVar8 & 1) != 0) || (uVar8 == 0)) {
      uVar8 = 0;
    }
    for (; ((uVar8 & 1) == 0 && (uVar8 != 0));
        uVar8 = *(uint *)(*(int *)(DAT_00b05d54 + (DAT_00b05d5c & uVar3) * 0xc) + uVar8 + 4)) {
      if ((*(uint *)(uVar8 + 8) == uVar3) &&
         (iVar4 = SStr_CmpN(*(undefined4 *)(uVar8 + 0x1c),local_120,0x7fffffff), iVar4 == 0)) {
        uVar5 = AddRefOrSetInvalidParam();
        return uVar5;
      }
    }
  }
  uVar8 = SStr_JenkinsHashNorm();
  if (DAT_00b05d5c == 0xffffffff) {
    FONTHASHOBJ_InitFourBuckets();
  }
  uVar3 = DAT_00b05d5c;
  iVar4 = FONTHASHOBJ_DoubleIfChainOver13();
  if (iVar4 != 0) {
    uVar3 = DAT_00b05d5c;
  }
  iVar4 = (*(code *)DAT_00b05d38[1])(DAT_00b05d54 + (uVar3 & uVar8) * 0xc,0,0);
  HTEXTFONT_UnlinkThenRelink(iVar4,2,0);
  *(uint *)(iVar4 + 8) = uVar8;
  puVar2 = *(undefined1 **)(iVar4 + 0x1c);
  if (puVar2 != local_120) {
    if (puVar2 != (undefined1 *)0x0) {
      SMem3_FreeLockedAlways1(puVar2,s__________Storm_h_stpl_h_00832b00,0x8c2,0);
    }
    uVar5 = SStr_Dup(local_120,s__________Storm_h_stpl_h_00832b00,0x8c3);
    *(undefined4 *)(iVar4 + 0x1c) = uVar5;
  }
  bVar9 = (local_c & 1) != 0;
  if ((local_c & 4) != 0) {
    bVar9 = bVar9 | 8;
  }
  if ((local_c & 2) != 0) {
    bVar9 = bVar9 | 2;
  }
  iVar6 = CGxFont_Create(fStack00000004,bVar9);
  if (iVar6 == 0) {
    if (*(int *)(iVar4 + 0x10) != 0) {
      piVar1 = (int *)(iVar4 + 0xc);
      if (*(int *)(iVar4 + 0xc) != 0) {
        piVar7 = (int *)HTEXTFONT_LinkNext(0xffffffff);
        *piVar7 = *piVar1;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar4 + 0x10);
        *piVar1 = 0;
        *(undefined4 *)(iVar4 + 0x10) = 0;
      }
      piVar1 = (int *)(iVar4 + 0x14);
      if (*(int *)(iVar4 + 0x14) != 0) {
        piVar7 = (int *)HTEXTFONT_LinkNext(0xffffffff);
        *piVar7 = *piVar1;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar4 + 0x18);
        *piVar1 = 0;
        *(undefined4 *)(iVar4 + 0x18) = 0;
      }
    }
    (*(code *)*DAT_00b05d38)(iVar4);
    return 0;
  }
  uVar5 = AddRefOrSetInvalidParam();
  return uVar5;
}

