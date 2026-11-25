
int __fastcall CFF_OpenFont_ZeroDC_OrErr2(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint local_28;
  int local_10;
  int *local_c;
  uint local_8;
  
  local_c = *(int **)(param_1 + 0x1c);
  piVar3 = param_3;
  for (iVar4 = 0xdc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  *param_3 = param_1;
  param_3[1] = (int)local_c;
  local_10 = param_1;
  iVar1 = FT_Stream_GetPos();
  iVar2 = FT_Stream_UnpackFieldsByCodes(param_3);
  iVar4 = local_10;
  if (iVar2 != 0) {
    return iVar2;
  }
  if ((((char)param_3[4] == '\x01') && (3 < *(byte *)((int)param_3 + 0x12))) &&
     (*(byte *)((int)param_3 + 0x13) < 5)) {
    iVar2 = thunk_FT_Stream_Seek();
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = CFF_IndexLoad_OffSize_SeekOrTakeFrame(0);
    if (((iVar2 != 0) || (iVar2 = CFF_IndexLoad_OffSize_SeekOrTakeFrame(0), iVar2 != 0)) ||
       ((iVar2 = CFF_IndexLoad_OffSize_SeekOrTakeFrame(0), iVar2 != 0 || (iVar2 = CFF_IndexLoad_OffSize_SeekOrTakeFrame(1), iVar2 != 0)))) {
      return 1;
    }
    param_3[2] = param_3[6];
    iVar2 = 0;
    if (param_3[6] <= param_2) {
      iVar2 = 6;
    }
    if (param_2 < 0) {
      return iVar2;
    }
    iVar2 = CFF_ParseDictFrame_Default2210(param_2,iVar4,iVar1);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (param_3[0x57] == 0) {
      param_3[0xc4] = 0;
    }
    else {
      iVar2 = FT_Stream_Seek();
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = CFF_IndexLoad_OffSize_SeekOrTakeFrame(0);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = 0;
      if (local_28 < 0x11) {
        param_3[0xc4] = local_28;
        iVar2 = FT_Mem_AllocZero(&local_10);
        if (iVar2 == 0) {
          if (local_28 != 0) {
            piVar3 = param_3 + 0xc5;
            iVar2 = local_10;
            uVar5 = local_28;
            do {
              *piVar3 = iVar2;
              piVar3 = piVar3 + 1;
              iVar2 = iVar2 + 0x230;
              uVar5 = uVar5 - 1;
            } while (uVar5 != 0);
          }
          local_8 = 0;
          if (local_28 != 0) {
            local_c = param_3 + 0xc5;
            do {
              local_10 = *local_c;
              iVar2 = CFF_ParseDictFrame_Default2210(local_8,iVar4,iVar1);
              if (iVar2 != 0) goto LAB_007e0116;
              local_8 = local_8 + 1;
              local_c = local_c + 1;
            } while (local_8 < local_28);
          }
          iVar2 = FT_ReadFormat0Or3FrameOrErr3(iVar4,param_3[0x60] + iVar1);
        }
      }
LAB_007e0116:
      FT_FreeSixDwords_ReleaseFrameIf5();
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    if (param_3[0x50] != 0) {
      iVar4 = FT_Stream_Seek();
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = CFF_IndexLoad_OffSize_SeekOrTakeFrame(0);
      if (iVar4 != 0) {
        return iVar4;
      }
      param_3[0x36] = param_3[0x18];
      param_3[3] = param_3[0x1e];
      iVar4 = CFF_Index_AllocAbsOffsetsFromDeltas();
      if (iVar4 != 0) {
        return iVar4;
      }
      iVar4 = FT_CopyIndexedFrameAsCString();
      param_3[0x35] = iVar4;
      return 0;
    }
  }
  return 2;
}

