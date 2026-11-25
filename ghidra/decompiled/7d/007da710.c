
int __fastcall FontFace_LoadPackedPascalNames274(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_c;
  int local_8;
  
  local_c = 0;
  uVar1 = Stream_ReadBe16OrErr55();
  uVar4 = (uint)uVar1;
  if (local_8 == 0) {
    if (((int)uVar4 <= *(int *)(param_1 + 0x10)) && (uVar1 < 0x103)) {
      local_8 = FT_Mem_AllocZero(&local_c);
      if (local_8 == 0) {
        local_8 = thunk_Stream_CopyFromOffsetOrErr55(uVar4);
        if (local_8 == 0) {
          iVar2 = 0;
          if (uVar4 != 0) {
            do {
              iVar3 = *(char *)(iVar2 + local_c) + iVar2;
              if ((iVar3 < 0) || ((int)uVar4 < iVar3)) {
                local_8 = 3;
                goto LAB_007da7ae;
              }
              iVar2 = iVar2 + 1;
            } while (iVar2 < (int)uVar4);
          }
          *(ushort *)(param_1 + 0x274) = uVar1;
          *(int *)(param_1 + 0x278) = local_c;
          return 0;
        }
      }
LAB_007da7ae:
      FT_Mem_FreeAndClear();
      return local_8;
    }
    local_8 = 3;
  }
  return local_8;
}

