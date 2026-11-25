
int __fastcall Face_LoadBe20000ThenFmtRows(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined2 *puVar9;
  uint local_10;
  
  *(undefined4 *)(param_1 + 0x260) = 0;
  iVar3 = (**(code **)(param_1 + 0x1f8))(param_2,0);
  if ((iVar3 == 0) || (iVar3 = (**(code **)(param_1 + 0x1f8))(param_2,0), iVar3 == 0)) {
    iVar4 = FT_Stream_GetPos();
    iVar3 = FT_Stream_EnterFrame();
    if (iVar3 == 0) {
      iVar3 = Cursor20_ReadBe32OrZero();
      local_10 = Cursor20_ReadBe32OrZero();
      FT_Stream_ExitFrame();
      if ((iVar3 == 0x20000) && (local_10 < 0x10000)) {
        piVar8 = (int *)(param_1 + 0x264);
        iVar3 = FT_Mem_AllocZero(piVar8);
        if (iVar3 == 0) {
          *(uint *)(param_1 + 0x260) = local_10;
          iVar7 = *piVar8;
          iVar3 = FT_Stream_EnterFrame();
          uVar1 = local_10;
          if (iVar3 == 0) {
            while ((((uVar1 != 0 && (iVar3 = FT_Stream_UnpackFieldsByCodes(iVar7), iVar3 == 0)) &&
                    (iVar3 = FT_Stream_UnpackFieldsByCodes(iVar7 + 0x10), iVar3 == 0)) &&
                   ((iVar3 = FT_Stream_UnpackFieldsByCodes(iVar7 + 0x1c), iVar3 == 0 &&
                    (iVar3 = FT_Stream_UnpackFieldsByCodes(iVar7), iVar3 == 0))))) {
              iVar7 = iVar7 + 0x30;
              uVar1 = uVar1 - 1;
            }
            FT_Stream_ExitFrame();
            piVar8 = (int *)*piVar8;
            if (local_10 != 0) {
              while( true ) {
                iVar7 = *piVar8;
                iVar3 = FT_Mem_AllocZero(piVar8 + 1);
                if (((iVar3 != 0) || (iVar3 = FT_Stream_Seek(), iVar3 != 0)) ||
                   (iVar3 = FT_Stream_EnterFrame(), iVar3 != 0)) break;
                puVar9 = (undefined2 *)piVar8[1];
                for (; iVar7 != 0; iVar7 = iVar7 + -1) {
                  uVar2 = Cursor20_ReadBe16OrZero();
                  *puVar9 = uVar2;
                  uVar2 = Cursor20_ReadBe16OrZero();
                  puVar9[1] = uVar2;
                  iVar3 = Cursor20_ReadBe32OrZero();
                  *(int *)(puVar9 + 0x12) = iVar3 + piVar8[2] + iVar4;
                  puVar9 = puVar9 + 0x14;
                }
                FT_Stream_ExitFrame();
                iVar7 = piVar8[1];
                for (iVar3 = *piVar8; iVar3 != 0; iVar3 = iVar3 + -1) {
                  iVar5 = FT_Stream_Seek();
                  if (iVar5 != 0) {
                    return iVar5;
                  }
                  iVar5 = FT_Stream_EnterFrame();
                  if (iVar5 != 0) {
                    return iVar5;
                  }
                  uVar2 = Cursor20_ReadBe16OrZero();
                  *(undefined2 *)(iVar7 + 4) = uVar2;
                  uVar2 = Cursor20_ReadBe16OrZero();
                  *(undefined2 *)(iVar7 + 6) = uVar2;
                  uVar6 = Cursor20_ReadBe32OrZero();
                  *(undefined4 *)(iVar7 + 8) = uVar6;
                  FT_Stream_ExitFrame();
                  iVar5 = Face_LoadFmtOffsetOrBe16Rows();
                  if (iVar5 != 0) {
                    return iVar5;
                  }
                  iVar7 = iVar7 + 0x28;
                }
                local_10 = local_10 - 1;
                piVar8 = piVar8 + 0xc;
                if (local_10 == 0) {
                  return 0;
                }
              }
            }
          }
        }
      }
      else {
        iVar3 = 3;
      }
    }
  }
  return iVar3;
}

