
int __fastcall FT_Stream_NewFromArgFlags(undefined4 *param_1,uint *param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint local_8;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x21;
  }
  if (param_2 == (uint *)0x0) {
    return 6;
  }
  *param_3 = 0;
  uVar1 = *param_1;
  iVar3 = FT_Mem_AllocZero(&local_8);
  uVar4 = local_8;
  if (iVar3 != 0) {
    return iVar3;
  }
  *(undefined4 *)(local_8 + 0x1c) = uVar1;
  uVar2 = *param_2;
  if ((uVar2 & 1) != 0) {
    GlyphObj_InitOwnerFields(param_2[2],local_8);
    *param_3 = local_8;
    return 0;
  }
  if ((uVar2 & 4) == 0) {
    if (((uVar2 & 2) != 0) && (param_2[4] != 0)) {
      FT_Mem_FreeAndClear();
      *param_3 = param_2[4];
      return 0;
    }
    iVar3 = 6;
  }
  else {
    iVar3 = FT_Stream_OpenPathVia85f398();
    *(uint *)(uVar4 + 0x10) = param_2[3];
    if (iVar3 == 0) goto LAB_007ce0e7;
  }
  FT_Mem_FreeAndClear();
  uVar4 = local_8;
LAB_007ce0e7:
  *param_3 = uVar4;
  return iVar3;
}

