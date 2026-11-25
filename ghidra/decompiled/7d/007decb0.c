
int __fastcall T1_DecryptCharstringSpans_Seed10ea(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *local_28;
  int local_24;
  uint local_20;
  int local_1c;
  int *local_c;
  uint *local_8;
  
  local_20 = 0;
  local_c = (int *)0x0;
  iVar4 = FT_Mem_AllocZero((int *)(param_1 + 0x13c));
  if (iVar4 == 0) {
    local_28 = *(uint **)(param_1 + 0x13c);
    local_24 = 0;
    if (0 < *(int *)(param_1 + 300)) {
      local_8 = local_28 + 1;
      local_1c = 0;
      while (uVar2 = *(uint *)(*(int *)(param_1 + 0x130) + 0xec + local_1c), uVar2 + 1 <= local_20)
      {
LAB_007ded61:
        iVar4 = FT_Stream_Seek();
        if ((iVar4 != 0) || (iVar4 = FT_Stream_EnterFrame(), iVar4 != 0)) goto LAB_007deef2;
        uVar5 = 0;
        do {
          iVar4 = ReadBeUint_Advance();
          local_c[uVar5] = iVar4;
          uVar5 = uVar5 + 1;
        } while (uVar5 <= uVar2);
        FT_Stream_ExitFrame();
        iVar6 = *local_c;
        iVar3 = local_c[uVar2];
        iVar4 = FT_Mem_AllocZero(local_8);
        if ((iVar4 != 0) || (iVar4 = FT_Mem_AllocZero(*local_8), iVar4 != 0)) goto LAB_007deef2;
        iVar4 = FT_Stream_Seek();
        if ((iVar4 != 0) || (iVar4 = thunk_Stream_CopyFromOffsetOrErr55(iVar3 - iVar6), iVar4 != 0)) goto LAB_007def49;
        uVar5 = 1;
        if (uVar2 != 0) {
          do {
            iVar6 = uVar5 * 4;
            iVar3 = uVar5 - 1;
            iVar4 = uVar5 * 4;
            piVar1 = local_c + uVar5;
            uVar5 = uVar5 + 1;
            *(int *)(*local_8 + iVar4) =
                 (*(int *)((*local_8 - 4) + iVar6) - local_c[iVar3]) + *piVar1;
          } while (uVar5 <= uVar2);
        }
        uVar5 = 0;
        if (uVar2 != 0) {
          do {
            MixBytes_XorHiSeed_Add58bf(0x10ea);
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar2);
        }
        local_8 = local_8 + 2;
        *local_28 = uVar2;
        local_28 = local_28 + 2;
        local_24 = local_24 + 1;
        local_1c = local_1c + 0xf8;
        if (*(int *)(param_1 + 300) <= local_24) {
          FT_Mem_FreeAndClear();
          return 0;
        }
      }
      local_20 = uVar2 + 4 & 0xfffffffc;
      iVar4 = FT_Mem_ReallocOrFree(local_20 << 2,&local_c);
      if (iVar4 == 0) goto LAB_007ded61;
LAB_007deef2:
      if (*(int *)(param_1 + 0x13c) != 0) {
        iVar6 = 0;
        if (0 < *(int *)(param_1 + 300)) {
          do {
            if (*(int *)(*(int *)(param_1 + 0x13c) + 4 + iVar6 * 8) != 0) {
              FT_Mem_FreeAndClear();
            }
            FT_Mem_FreeAndClear();
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)(param_1 + 300));
        }
        FT_Mem_FreeAndClear();
      }
    }
  }
LAB_007def49:
  FT_Mem_FreeAndClear();
  return iVar4;
}

