
/* WARNING: Removing unreachable block (ram,0x007e0487) */

int __fastcall FT_ReadFormat0Or3FrameOrErr3(char *param_1,undefined4 param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  
  iVar3 = FT_Stream_Seek();
  if (iVar3 != 0) {
    return iVar3;
  }
  cVar1 = Stream_ReadU8OrErr55();
  *param_1 = cVar1;
  param_1[0x14] = '\0';
  param_1[0x15] = '\0';
  param_1[0x16] = '\0';
  param_1[0x17] = '\0';
  if (cVar1 != '\0') {
    if (cVar1 == '\x03') {
      uVar2 = Stream_ReadBe16OrErr55();
      *(uint *)(param_1 + 0xc) = (uint)uVar2 * 3 + 2;
      iVar3 = FT_Stream_TakeFrameCursor(param_1 + 8);
      return iVar3;
    }
    return 3;
  }
  *(undefined4 *)(param_1 + 0xc) = param_2;
  iVar3 = FT_Stream_TakeFrameCursor(param_1 + 8);
  return iVar3;
}

