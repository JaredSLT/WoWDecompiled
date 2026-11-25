
undefined4 __fastcall Tga_CompactRowIfAlphaNibble8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar1 = SErr_Field4OrCacheF720007f();
  if (iVar1 == 0) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x19) & 0xf) == 0) {
    if (*(char *)(param_1 + 0x18) == '\x18') {
      return 1;
    }
    SErr_SetCachedError(0x8720012d);
    *(byte *)(param_1 + 0x19) =
         (*(char *)(param_1 + 0x18) - 8U ^ *(byte *)(param_1 + 0x19)) & 0xf ^
         *(byte *)(param_1 + 0x19);
  }
  if ((*(byte *)(param_1 + 0x19) & 0xf) == 8) {
    local_8 = (uint)*(ushort *)(param_1 + 0x16) * (uint)*(ushort *)(param_1 + 0x14);
    *(char *)(param_1 + 0x18) = *(char *)(param_1 + 0x18) + -8;
    iVar1 = *(int *)(param_1 + 4);
    *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) & 0xf0;
    if (local_8 != 0) {
      iVar2 = (int)(*(byte *)(param_1 + 0x18) + 7) >> 3;
      iVar3 = iVar1;
      do {
        Crt_Memmove_Alt(iVar1,iVar3,iVar2);
        iVar2 = (int)(*(byte *)(param_1 + 0x18) + 7) >> 3;
        iVar1 = iVar1 + iVar2;
        local_8 = local_8 + -1;
        iVar3 = iVar3 + 1 + iVar2;
      } while (local_8 != 0);
    }
    return 1;
  }
  SErr_SetCachedError(0xf7200082);
  return 0;
}

