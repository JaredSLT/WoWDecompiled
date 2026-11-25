
int __fastcall T1_LoadEexec_HexOrPfb8001_SeedD971(int *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  byte *pbVar9;
  char *pcVar10;
  char local_14;
  byte *local_10;
  int local_c;
  undefined4 local_8;
  
  local_c = 0;
  if ((char)param_1[0x16] == '\0') {
    pcVar10 = (char *)param_1[0x12];
    local_8 = pcVar10 + param_1[0x13];
    pcVar7 = pcVar10;
    do {
      if (((((*pcVar7 == 'e') && (pcVar7 + 9 < local_8)) && (pcVar7[1] == 'e')) &&
          ((pcVar7[2] == 'x' && (pcVar7[3] == 'e')))) && (pcVar7[4] == 'c')) {
        pcVar8 = pcVar7 + 6;
        if (pcVar7[6] == '\n') {
          pcVar8 = pcVar7 + 7;
        }
        pbVar9 = (byte *)(pcVar10 + (param_1[0x13] - (int)pcVar8));
        local_10 = pbVar9;
        if (*(char *)((int)param_1 + 0x59) == '\0') {
          param_1[0x14] = (int)pcVar10;
          *(undefined1 *)((int)param_1 + 0x5a) = 1;
          param_1[0x12] = 0;
          param_1[0x13] = 0;
        }
        else {
          iVar2 = FT_Mem_AllocZero(param_1 + 0x14);
          if (iVar2 != 0) {
            return iVar2;
          }
        }
        local_c = 0;
        param_1[0x15] = (int)pbVar9;
        uVar3 = HexNibble_or_ffffffff();
        uVar4 = HexNibble_or_ffffffff();
        uVar5 = HexNibble_or_ffffffff();
        uVar6 = HexNibble_or_ffffffff();
        if ((int)(uVar3 | uVar4 | uVar5 | uVar6) < 0) {
          pcVar10 = (char *)param_1[0x14];
          for (uVar3 = (uint)local_10 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
            *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
            pcVar8 = pcVar8 + 4;
            pcVar10 = pcVar10 + 4;
          }
          for (uVar3 = (uint)local_10 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
            *pcVar10 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            pcVar10 = pcVar10 + 1;
          }
          goto LAB_007d2a04;
        }
        local_10 = (byte *)param_1[0x14];
        pcVar10 = pcVar8;
        if (pcVar8 < local_8) goto LAB_007d29b1;
        goto LAB_007d29f4;
      }
      pcVar7 = pcVar7 + 1;
    } while (pcVar7 < local_8);
  }
  else {
    FT_Stream_GetPos();
    param_1[0x15] = 0;
    local_c = FT_UnpackTag8001Or8002OrZero(&local_10);
    if (local_c != 0) {
      return local_c;
    }
    while( true ) {
      if (local_8._2_2_ != -0x7ffe) break;
      param_1[0x15] = (int)(local_10 + param_1[0x15]);
      local_c = thunk_FT_Stream_Seek();
      if (local_c != 0) {
        return local_c;
      }
      local_c = FT_UnpackTag8001Or8002OrZero(&local_10);
      if (local_c != 0) {
        return local_c;
      }
    }
    if (param_1[0x15] != 0) {
      local_c = FT_Stream_Seek();
      if (local_c != 0) {
        return local_c;
      }
      local_c = FT_Mem_AllocZero(param_1 + 0x14);
      if (local_c != 0) {
        return local_c;
      }
      param_1[0x15] = 0;
      iVar2 = FT_UnpackTag8001Or8002OrZero(&local_10);
      pbVar9 = local_10;
      while ((local_10 = pbVar9, iVar2 == 0 &&
             (local_8._2_2_ = (short)((uint)local_8 >> 0x10), local_8._2_2_ == -0x7ffe))) {
        local_c = thunk_Stream_CopyFromOffsetOrErr55(pbVar9);
        if (local_c != 0) {
          return local_c;
        }
        param_1[0x15] = (int)(pbVar9 + param_1[0x15]);
        iVar2 = FT_UnpackTag8001Or8002OrZero(&local_10);
        pbVar9 = local_10;
      }
      local_c = 0;
      goto LAB_007d2a04;
    }
  }
  return 3;
LAB_007d29b1:
  do {
    pcVar7 = pcVar10 + 1;
    if ((*pcVar8 != '\r') && (*pcVar8 != '\n')) {
      iVar2 = HexNibble_or_ffffffff();
      if ((iVar2 < 0) || (local_8 <= pcVar7)) break;
      bVar1 = HexNibble_or_ffffffff();
      local_14 = (char)iVar2;
      *local_10 = bVar1 | local_14 << 4;
      pcVar8 = pcVar8 + 1;
      pcVar7 = pcVar10 + 2;
      local_10 = local_10 + 1;
    }
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar7;
  } while (pcVar8 < local_8);
LAB_007d29f4:
  param_1[0x15] = (int)local_10 - param_1[0x14];
  *local_10 = 0;
LAB_007d2a04:
  T1_ParseEncoding_EexecXor(0xd971);
  iVar2 = param_1[0x14];
  param_1[1] = iVar2;
  *param_1 = iVar2;
  param_1[2] = param_1[0x15] + iVar2;
  return local_c;
}

