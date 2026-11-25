
undefined4 __fastcall zlib_deflateParams(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x1c), iVar1 != 0)) {
    if (param_2 == -1) {
      param_2 = 6;
    }
    else {
      if (param_2 < 0) {
        return 0xfffffffe;
      }
      if (9 < param_2) {
        return 0xfffffffe;
      }
    }
    if ((-1 < param_3) && (param_3 < 4)) {
      iVar3 = param_2 * 0xc;
      if (((&PTR_FUN_00815568)[*(int *)(iVar1 + 0x7c) * 3] == (&PTR_FUN_00815568)[param_2 * 3]) ||
         (*(int *)(param_1 + 8) == 0)) {
        uVar2 = 0;
      }
      else {
        uVar2 = zlib_deflate();
      }
      if (*(int *)(iVar1 + 0x7c) != param_2) {
        *(int *)(iVar1 + 0x7c) = param_2;
        *(uint *)(iVar1 + 0x78) = (uint)*(ushort *)(&DAT_00815562 + iVar3);
        *(uint *)(iVar1 + 0x84) = (uint)*(ushort *)(&DAT_00815560 + iVar3);
        *(uint *)(iVar1 + 0x88) = (uint)*(ushort *)(&DAT_00815564 + iVar3);
        *(uint *)(iVar1 + 0x74) = (uint)*(ushort *)(&DAT_00815566 + iVar3);
      }
      *(int *)(iVar1 + 0x80) = param_3;
      return uVar2;
    }
  }
  return 0xfffffffe;
}

