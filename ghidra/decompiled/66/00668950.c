
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall SZip_InflateFile(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_30;
  
  iVar1 = ZipFileDir_FindJenkinsHash();
  iVar3 = _DAT_00000018;
  if (iVar1 != 0) {
    iVar1 = Crt_fseek(*(undefined4 *)(_DAT_00000018 + 8),uRam0000011c,0);
    if (iVar1 == 0) {
      uVar2 = SMem3_AllocThenZeroIfFlag8(uRam00000120,s_E__build_buildWoW_Storm_Source_S_0086706c,0x357,0);
      iVar3 = Crt_fread(uVar2,uRam00000120,1,*(undefined4 *)(iVar3 + 8));
      if (iVar3 != 1) {
        SMem3_FreeLockedAlways1(uVar2,s_E__build_buildWoW_Storm_Source_S_0086706c,0x35d,0);
        return 0;
      }
      uVar4 = SMem3_AllocThenZeroIfFlag8(iRam00000124,s_E__build_buildWoW_Storm_Source_S_0086706c,0x361,0);
      iVar3 = zlib_inflateInit2_122(s_1_1_3_00865be0,0x38);
      if (iVar3 != 0) {
        SMem3_FreeLockedAlways1(uVar4,s_E__build_buildWoW_Storm_Source_S_0086706c,0x368,0);
        SMem3_FreeLockedAlways1(uVar2,s_E__build_buildWoW_Storm_Source_S_0086706c,0x369,0);
        return 0;
      }
      iVar3 = zlib_inflate();
      if (iVar3 == 1) {
        iVar3 = zlib_inflateEnd();
        SMem3_FreeLockedAlways1(uVar2,s_E__build_buildWoW_Storm_Source_S_0086706c,0x377,0);
        if ((iVar3 == 0) && (local_30 == iRam00000124)) {
          *param_2 = uVar4;
          if (param_3 != (int *)0x0) {
            *param_3 = iRam00000124;
          }
          return 1;
        }
        uVar2 = 0x37a;
      }
      else {
        zlib_inflateEnd();
        SMem3_FreeLockedAlways1(uVar2,s_E__build_buildWoW_Storm_Source_S_0086706c,0x371,0);
        uVar2 = 0x372;
      }
      SMem3_FreeLockedAlways1(uVar4,s_E__build_buildWoW_Storm_Source_S_0086706c,uVar2,0);
    }
  }
  return 0;
}

