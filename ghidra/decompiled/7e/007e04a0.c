
int __fastcall CFF_ParseDictFrame_Default2210(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int local_c;
  undefined4 local_8;
  
  local_8 = param_2;
  CFF_Zero103Dwords_SetField190(param_1);
  puVar2 = param_1;
  for (iVar1 = 0x2a; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0xc] = 0x10000;
  param_1[0xf] = 0x10000;
  param_1[8] = 0xffffff9c;
  param_1[9] = 0x32;
  param_1[0xb] = 2;
  param_1[0x25] = 0x2210;
  iVar1 = FT_Stream_TakeIndexedFrameOrErr6(&local_c,&param_3);
  if ((iVar1 == 0) && (iVar1 = CFF_Dict_WalkOps_NumOrErr6(local_c + param_3), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = 1;
  }
  FT_Stream_ReleaseFrameIf14Clear();
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_1[0x1f] != 0) {
    return 0;
  }
  if ((param_1[0x19] != 0) && (param_1[0x1a] != 0)) {
    puVar2 = param_1 + 0x2a;
    for (iVar1 = 0x5a; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    param_1[0x7f] = 0;
    param_1[0x5b] = 0;
    param_1[0x5c] = 7;
    param_1[0x5d] = 1;
    param_1[0x7d] = 0xffffffff;
    CFF_Zero103Dwords_SetField190(param_1 + 0x2a);
    iVar1 = FT_Stream_Seek();
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FT_Stream_EnterFrame();
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = CFF_Dict_WalkOps_NumOrErr6(*(undefined4 *)(param_4 + 0x24));
    FT_Stream_ExitFrame();
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  iVar1 = 0;
  if (((param_1[0x81] != 0) && (iVar1 = FT_Stream_Seek(), iVar1 == 0)) &&
     (iVar1 = CFF_IndexLoad_OffSize_SeekOrTakeFrame(1), iVar1 == 0)) {
    param_1[0x8a] = param_1[0x85];
    iVar1 = CFF_Index_AllocAbsOffsetsFromDeltas();
  }
  return iVar1;
}

