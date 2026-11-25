
int __fastcall Charmap_LoadByCmapFormat(undefined4 param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort uVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  uint uStack00000004;
  uint local_14;
  uint local_10;
  
  if (*(char *)(param_2 + 10) != '\0') {
    return 0;
  }
  iVar5 = FT_Stream_Seek();
  if (iVar5 != 0) {
    return iVar5;
  }
  switch(*(undefined2 *)(param_2 + 4)) {
  case 0:
    iVar5 = FT_Mem_AllocZero(param_2 + 0x10);
    if ((iVar5 == 0) && (iVar5 = thunk_Stream_CopyFromOffsetOrErr55(0x100), iVar5 == 0)) {
      *(code **)(param_2 + 0x28) = Byte_field10_or0_if_ge_256;
      return 0;
    }
    break;
  default:
    return 0x441;
  case 2:
    uVar8 = 0;
    iVar5 = FT_Mem_AllocZero(param_2 + 0x10);
    if ((iVar5 == 0) && (iVar5 = FT_Stream_EnterFrame(), iVar5 == 0)) {
      local_10 = 0x100;
      iVar5 = 0;
      do {
        uVar1 = Cursor20_ReadBe16OrZero();
        uVar1 = uVar1 >> 3;
        *(ushort *)(iVar5 + *(int *)(param_2 + 0x10)) = uVar1;
        if (uVar8 < uVar1) {
          uVar8 = uVar1;
        }
        iVar5 = iVar5 + 2;
        local_10 = local_10 + -1;
      } while (local_10 != 0);
      FT_Stream_ExitFrame();
      uVar6 = (int)((uint)*(ushort *)(param_2 + 6) + (uint)uVar8 * -8 + -0x206) >> 1;
      uVar1 = (ushort)uVar6 & 0x7fff;
      *(ushort *)(param_2 + 0x1c) = uVar1;
      iVar5 = FT_Mem_AllocZero((undefined4 *)(param_2 + 0x14));
      if ((iVar5 == 0) && (iVar5 = FT_Stream_EnterFrame(), iVar5 == 0)) {
        sVar2 = uVar8 * -8 + -2;
        local_10 = (uint)(ushort)(uVar8 + 1);
        puVar10 = *(undefined2 **)(param_2 + 0x14);
        do {
          uVar4 = Cursor20_ReadBe16OrZero();
          *puVar10 = uVar4;
          uVar4 = Cursor20_ReadBe16OrZero();
          puVar10[1] = uVar4;
          uVar4 = Cursor20_ReadBe16OrZero();
          puVar10[2] = uVar4;
          sVar3 = Cursor20_ReadBe16OrZero();
          sVar3 = sVar3 + sVar2;
          sVar2 = sVar2 + 8;
          puVar10[3] = sVar3;
          local_10 = local_10 - 1;
          puVar10 = puVar10 + 4;
        } while (local_10 != 0);
        FT_Stream_ExitFrame();
        uVar7 = (uint)uVar1;
        iVar5 = FT_Mem_AllocZero((int *)(param_2 + 0x18));
        if ((iVar5 == 0) && (iVar5 = FT_Stream_EnterFrame(), iVar5 == 0)) {
          if ((uVar6 & 0x7fff) != 0) {
            iVar5 = 0;
            do {
              uVar4 = Cursor20_ReadBe16OrZero();
              *(undefined2 *)(iVar5 + *(int *)(param_2 + 0x18)) = uVar4;
              iVar5 = iVar5 + 2;
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
          FT_Stream_ExitFrame();
          *(code **)(param_2 + 0x28) = ShortMap_fields10_14_18_or0;
          return 0;
        }
      }
    }
    break;
  case 4:
    iVar5 = FT_Stream_EnterFrame();
    if (iVar5 == 0) {
      uVar4 = Cursor20_ReadBe16OrZero();
      *(undefined2 *)(param_2 + 0x10) = uVar4;
      uVar4 = Cursor20_ReadBe16OrZero();
      *(undefined2 *)(param_2 + 0x12) = uVar4;
      uVar4 = Cursor20_ReadBe16OrZero();
      *(undefined2 *)(param_2 + 0x14) = uVar4;
      uVar4 = Cursor20_ReadBe16OrZero();
      uVar8 = *(ushort *)(param_2 + 0x10) >> 1;
      *(undefined2 *)(param_2 + 0x16) = uVar4;
      FT_Stream_ExitFrame();
      uVar6 = (uint)uVar8;
      iVar5 = FT_Mem_AllocZero(param_2 + 0x18);
      if ((iVar5 == 0) && (iVar5 = FT_Stream_EnterFrame(), iVar5 == 0)) {
        puVar10 = *(undefined2 **)(param_2 + 0x18);
        puVar9 = puVar10;
        local_14 = uVar6;
        if (uVar8 != 0) {
          do {
            uVar4 = Cursor20_ReadBe16OrZero();
            *puVar9 = uVar4;
            local_14 = local_14 - 1;
            puVar9 = puVar9 + 4;
          } while (local_14 != 0);
        }
        Cursor20_ReadBe16OrZero();
        if (uVar8 != 0) {
          puVar9 = puVar10 + 1;
          local_14 = uVar6;
          do {
            uVar4 = Cursor20_ReadBe16OrZero();
            *puVar9 = uVar4;
            puVar9 = puVar9 + 4;
            local_14 = local_14 - 1;
          } while (local_14 != 0);
          if (uVar8 != 0) {
            puVar9 = puVar10 + 2;
            local_14 = uVar6;
            do {
              uVar4 = Cursor20_ReadBe16OrZero();
              *puVar9 = uVar4;
              puVar9 = puVar9 + 4;
              local_14 = local_14 - 1;
            } while (local_14 != 0);
            if (uVar8 != 0) {
              puVar10 = puVar10 + 3;
              local_14 = uVar6;
              do {
                uVar4 = Cursor20_ReadBe16OrZero();
                *puVar10 = uVar4;
                puVar10 = puVar10 + 4;
                local_14 = local_14 - 1;
              } while (local_14 != 0);
            }
          }
        }
        FT_Stream_ExitFrame();
        uStack00000004 = (int)((uint)*(ushort *)(param_2 + 6) - (uVar6 * 8 + 0x10)) >> 1 & 0x7fff;
        *(short *)(param_2 + 0x20) = (short)uStack00000004;
        iVar5 = FT_Mem_AllocZero(param_2 + 0x1c);
        if ((iVar5 == 0) && (iVar5 = FT_Stream_EnterFrame(), iVar5 == 0)) {
          if ((short)uStack00000004 != 0) {
            iVar5 = 0;
            do {
              uVar4 = Cursor20_ReadBe16OrZero();
              *(undefined2 *)(iVar5 + *(int *)(param_2 + 0x1c)) = uVar4;
              iVar5 = iVar5 + 2;
              uStack00000004 = uStack00000004 - 1;
            } while (uStack00000004 != 0);
          }
          FT_Stream_ExitFrame();
          *(code **)(param_2 + 0x28) = RangeMap_field24_or0;
          *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_2 + 0x18);
          return 0;
        }
      }
    }
    break;
  case 6:
    iVar5 = FT_Stream_EnterFrame();
    if (iVar5 == 0) {
      uVar4 = Cursor20_ReadBe16OrZero();
      *(undefined2 *)(param_2 + 0x10) = uVar4;
      uVar4 = Cursor20_ReadBe16OrZero();
      *(undefined2 *)(param_2 + 0x12) = uVar4;
      FT_Stream_ExitFrame();
      uVar8 = *(ushort *)(param_2 + 0x12);
      uStack00000004 = (uint)uVar8;
      iVar5 = FT_Mem_AllocZero(param_2 + 0x14);
      if ((iVar5 == 0) && (iVar5 = FT_Stream_EnterFrame(), iVar5 == 0)) {
        if (uVar8 != 0) {
          iVar5 = 0;
          do {
            uVar4 = Cursor20_ReadBe16OrZero();
            *(undefined2 *)(iVar5 + *(int *)(param_2 + 0x14)) = uVar4;
            iVar5 = iVar5 + 2;
            uStack00000004 = uStack00000004 - 1;
          } while (uStack00000004 != 0);
        }
        FT_Stream_ExitFrame();
        *(code **)(param_2 + 0x28) = Ushort_field14_base10_or0;
        return 0;
      }
    }
  }
  Charmap_FreeByCmapFormat();
  return iVar5;
}

