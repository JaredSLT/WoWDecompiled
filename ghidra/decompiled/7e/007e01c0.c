
int __fastcall CFF_IndexLoad_OffSize_SeekOrTakeFrame(undefined4 *param_1,undefined4 param_2,char param_3)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint local_14;
  int local_c;
  
  puVar5 = param_1;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *param_1 = param_2;
  uVar2 = Stream_ReadBe16OrErr55();
  if (local_c == 0) {
    if (uVar2 == 0) {
      return 0;
    }
    uVar1 = Stream_ReadU8OrErr55();
    *(undefined1 *)(param_1 + 2) = uVar1;
    param_1[1] = (uint)uVar2;
    *param_1 = param_2;
    local_c = FT_Mem_AllocZero(param_1 + 4);
    if ((local_c == 0) && (local_c = FT_Stream_EnterFrame(), local_c == 0)) {
      puVar5 = (undefined4 *)param_1[4];
      if (-1 < (short)uVar2) {
        local_14 = (uint)(ushort)(uVar2 + 1);
        do {
          uVar3 = CFF_ReadOffSizeBytes();
          *puVar5 = uVar3;
          puVar5 = puVar5 + 1;
          local_14 = local_14 - 1;
        } while (local_14 != 0);
      }
      FT_Stream_ExitFrame();
      uVar3 = FT_Stream_GetPos();
      param_1[3] = uVar3;
      if (param_3 == '\0') {
        local_c = thunk_FT_Stream_Seek();
        if (local_c == 0) {
          return 0;
        }
      }
      else {
        local_c = FT_Stream_TakeFrameCursor(param_1 + 5);
        if (local_c == 0) {
          return 0;
        }
      }
    }
  }
  FT_Mem_FreeAndClear();
  return local_c;
}

