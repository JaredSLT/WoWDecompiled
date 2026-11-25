
int __thiscall Sfnt_ReadTtcfThenOffsetDir(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int local_c;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined2 *)(param_1 + 0x98) = 0;
  iVar1 = Stream_ReadBe32OrErr55();
  if (local_8 != 0) {
    return local_8;
  }
  if (iVar1 == 0x74746366) {
    iVar1 = FT_Stream_UnpackFieldsByCodes(param_1 + 0x84);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FT_Mem_AllocZero((int *)(param_1 + 0x90));
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = FT_Stream_EnterFrame();
    if (iVar1 != 0) {
      return iVar1;
    }
    local_c = 0;
    if (0 < *(int *)(param_1 + 0x8c)) {
      do {
        uVar2 = Cursor20_ReadBe32OrZero();
        *(undefined4 *)(*(int *)(param_1 + 0x90) + local_c * 4) = uVar2;
        local_c = local_c + 1;
      } while (local_c < *(int *)(param_1 + 0x8c));
    }
    FT_Stream_ExitFrame();
    if (*(int *)(param_1 + 0x8c) <= param_2) {
      return 0x404;
    }
    iVar1 = FT_Stream_Seek();
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = Stream_ReadBe32OrErr55();
  }
  *param_3 = iVar1;
  iVar1 = FT_Stream_UnpackFieldsByCodes(param_3);
  if (iVar1 == 0) {
    uVar4 = (uint)*(ushort *)(param_3 + 1);
    uVar3 = 1 << (*(byte *)(param_3 + 2) & 0x1f);
    if (((uVar4 == 0) || (uVar4 < uVar3)) || (uVar3 * 2 <= uVar4)) {
      iVar1 = 2;
    }
  }
  return iVar1;
}

