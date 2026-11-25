
int __fastcall FontFace_LoadPostNamesAbove101(int param_1,int param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  uint local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_10 = *(undefined4 *)(param_2 + 0x1c);
  local_14 = 0;
  local_c = 0;
  uVar1 = Stream_ReadBe16OrErr55();
  uVar5 = (uint)uVar1;
  if (local_8 != 0) {
    return local_8;
  }
  if (*(int *)(param_1 + 0x10) < (int)uVar5) {
    return 3;
  }
  local_8 = FT_Mem_AllocZero(&local_14);
  if ((local_8 == 0) && (local_8 = FT_Stream_EnterFrame(), local_8 == 0)) {
    iVar7 = 0;
    local_8 = 0;
    if (uVar5 != 0) {
      do {
        uVar2 = Cursor20_ReadBe16OrZero();
        *(undefined2 *)(local_14 + iVar7 * 2) = uVar2;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)uVar5);
    }
    FT_Stream_ExitFrame();
    uVar8 = 0;
    iVar7 = 0;
    local_18 = 0;
    local_18._0_2_ = 0;
    if (uVar5 != 0) {
      do {
        uVar3 = (uint)*(ushort *)(local_14 + iVar7 * 2);
        if ((0x101 < uVar3) && (uVar3 = uVar3 - 0x101, (int)(uVar8 & 0xffff) < (int)uVar3)) {
          uVar8 = uVar3;
          local_18 = uVar3;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)uVar5);
    }
    uVar5 = uVar8 & 0xffff;
    local_8 = FT_Mem_AllocZero(&local_c);
    if (local_8 == 0) {
      uVar4 = 0;
      uVar6 = 0;
      if ((short)uVar8 != 0) {
        do {
          uVar8 = Stream_ReadU8OrErr55();
          if (local_8 != 0) goto LAB_007da6d0;
          uVar3 = (uint)uVar4;
          local_8 = FT_Mem_AllocZero(uVar3 * 4 + local_c);
          if ((local_8 != 0) || (local_8 = thunk_Stream_CopyFromOffsetOrErr55(uVar8 & 0xff), local_8 != 0))
          goto LAB_007da6d0;
          uVar4 = uVar4 + 1;
          *(undefined1 *)((uVar8 & 0xff) + *(int *)(uVar3 * 4 + local_c)) = 0;
          uVar6 = (ushort)local_18;
        } while (uVar4 < (ushort)local_18);
      }
      *(ushort *)(param_1 + 0x276) = uVar6;
      *(ushort *)(param_1 + 0x274) = uVar1;
      *(int *)(param_1 + 0x278) = local_14;
      *(int *)(param_1 + 0x27c) = local_c;
      return 0;
    }
  }
LAB_007da6e4:
  FT_Mem_FreeAndClear();
  FT_Mem_FreeAndClear();
  return local_8;
LAB_007da6d0:
  do {
    FT_Mem_FreeAndClear();
    uVar5 = uVar5 - 1;
  } while (uVar5 != 0);
  goto LAB_007da6e4;
}

