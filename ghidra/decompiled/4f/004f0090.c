
void UIMacros_LoadIcons(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined1 local_10c [260];
  uint local_8;
  
  DAT_00bdcc24 = 0x100;
  SFile_EnumListfileAllArchivesSkipMd5(UIMacros_KeepArchiveSpellIcon,0);
  uVar4 = Ui_GetDataDir(PTR_s_Interface_Icons__0084c988);
  SStr_PrintfVaStack(local_10c,0x104,&DAT_0082e424,uVar4);
  OsFile_FindUtf8UntilCallback(UIMacros_KeepSpellIconFile,0,0);
  OsFile_FindUtf8UntilCallback(UIMacros_KeepIconFile,0,0);
  CRT_qsort(DAT_00bdcc20,DAT_00bdcc1c,4,PointedStr_CmpN_7fffffff);
  uVar7 = DAT_00bdcc1c - 1;
  uVar8 = DAT_00bdcc1c;
  while (uVar7 != 0) {
    iVar5 = uVar7 * 4;
    iVar1 = uVar7 * 4;
    uVar7 = uVar7 - 1;
    iVar5 = SStr_CmpNI(*(undefined4 *)(DAT_00bdcc20 + -4 + iVar1),
                         *(undefined4 *)(DAT_00bdcc20 + iVar5),0x7fffffff);
    if (iVar5 == 0) {
      SMem3_FreeLockedAlways1(*(undefined4 *)(DAT_00bdcc20 + uVar7 * 4),
                   s_E__build_buildWoW_WoW_Source_Ui__0084cad4,0xb3,0);
      uVar8 = uVar8 - 1;
      local_8 = uVar8;
      if (uVar7 < uVar8) {
        puVar9 = (undefined4 *)(DAT_00bdcc20 + 4 + uVar7 * 4);
        puVar10 = (undefined4 *)(DAT_00bdcc20 + uVar7 * 4);
        for (uVar6 = uVar8 - uVar7 & 0x3fffffff; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
          puVar9 = (undefined4 *)((int)puVar9 + 1);
          puVar10 = (undefined4 *)((int)puVar10 + 1);
        }
      }
    }
  }
  uVar7 = DAT_00bdcc1c;
  if (((uVar8 != DAT_00bdcc1c) && (uVar7 = uVar8, DAT_00bdcc1c < uVar8)) && (DAT_00bdcc18 < uVar8))
  {
    uVar6 = DAT_00bdcc24;
    if (DAT_00bdcc24 == 0) {
      if (uVar8 < 0x40) {
        uVar3 = uVar8 - 1 & uVar8;
        uVar6 = uVar8;
        while (uVar2 = uVar3, uVar2 != 0) {
          uVar6 = uVar2;
          uVar3 = uVar2 - 1 & uVar2;
        }
        if (uVar6 == 0) {
          uVar6 = 1;
        }
      }
      else {
        DAT_00bdcc24 = 0x40;
        uVar6 = 0x40;
      }
    }
    if (uVar8 % uVar6 != 0) {
      uVar8 = (uVar6 - uVar8 % uVar6) + uVar8;
    }
    PAD_ReallocDwordArray(uVar8);
  }
  DAT_00bdcc1c = uVar7;
  return;
}

