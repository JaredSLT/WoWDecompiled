
int __fastcall FontFace_LoadHdmxRecords21c(int param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int local_8;
  
  puVar1 = (uint *)(param_1 + 0x21c);
  *(undefined2 *)(param_1 + 0x218) = 0;
  *(undefined2 *)(param_1 + 0x21a) = 0;
  *puVar1 = 0;
  iVar6 = (**(code **)(param_1 + 0x1f8))(param_2,0);
  if (iVar6 != 0) {
    return 0;
  }
  local_8 = FT_Stream_EnterFrame();
  if (local_8 == 0) {
    uVar5 = Cursor20_ReadBe16OrZero();
    *(undefined2 *)(param_1 + 0x218) = uVar5;
    uVar5 = Cursor20_ReadBe16OrZero();
    *(undefined2 *)(param_1 + 0x21a) = uVar5;
    iVar6 = Cursor20_ReadBe32OrZero();
    FT_Stream_ExitFrame();
    if ((*(short *)(param_1 + 0x218) == 0) && (local_8 = FT_Mem_AllocZero(puVar1), local_8 == 0)) {
      iVar3 = *(int *)(param_1 + 0x10);
      puVar8 = (undefined1 *)*puVar1;
      puVar2 = puVar8 + *(short *)(param_1 + 0x21a) * 8;
      if (puVar8 < puVar2) {
        while( true ) {
          uVar4 = Stream_ReadU8OrErr55();
          *puVar8 = uVar4;
          if (local_8 != 0) break;
          uVar4 = Stream_ReadU8OrErr55();
          puVar8[1] = uVar4;
          iVar7 = FT_Mem_AllocZero(puVar8 + 4);
          if (iVar7 != 0) {
            return iVar7;
          }
          iVar7 = thunk_Stream_CopyFromOffsetOrErr55(iVar3);
          if (iVar7 != 0) {
            return iVar7;
          }
          if ((0 < iVar6 + (-2 - iVar3)) && (iVar7 = thunk_FT_Stream_Seek(), iVar7 != 0)) {
            return iVar7;
          }
          local_8 = 0;
          puVar8 = puVar8 + 8;
          if (puVar2 <= puVar8) {
            return local_8;
          }
        }
      }
    }
  }
  return local_8;
}

