
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall SZip_OpenInflate(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = ZipFileDir_FindJenkinsHash();
  if (iVar1 == 0) {
    return (undefined4 *)0x0;
  }
  if ((param_2 != 0) && (_DAT_00000018 != param_2)) {
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x104c,s_E__build_buildWoW_Storm_Source_S_0086706c,0x282,0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 0;
  }
  *puVar2 = 0;
  puVar2[2] = 0;
  if (iRam00000128 == 8) {
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = puVar2 + 0x13;
    puVar2[6] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[0xd] = SZip_AllocProduct;
    puVar2[0xe] = SZip_FreeBlock;
    puVar2[1] = puVar2[1] | 2;
    iVar1 = zlib_inflateInit2_122(s_1_1_3_00865be0,0x38);
    if (iVar1 != 0) {
      if ((*(byte *)(puVar2 + 1) & 4) != 0) {
        zlib_inflateEnd();
      }
      SMem3_FreeLockedAlways1(puVar2,s_delete_0082e1f8,0xffffffff,0);
      return (undefined4 *)0x0;
    }
    puVar2[1] = puVar2[1] | 4;
  }
  *(int *)(_DAT_00000018 + 0x10c) = *(int *)(_DAT_00000018 + 0x10c) + 1;
  return puVar2;
}

