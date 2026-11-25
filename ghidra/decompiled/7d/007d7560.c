
int __fastcall FontFace_LoadRecs1f4OrErr435(int param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  undefined2 *puVar7;
  int *local_10;
  undefined1 local_8 [2];
  ushort local_6;
  
  iVar3 = (**(code **)(param_1 + 0x1f8))(param_2,0);
  if (iVar3 != 0) {
    return 0x435;
  }
  FT_Stream_GetPos();
  iVar3 = FT_Stream_UnpackFieldsByCodes(local_8);
  if (iVar3 == 0) {
    puVar1 = (uint *)(param_1 + 500);
    iVar3 = FT_Mem_AllocZero(puVar1);
    if (iVar3 == 0) {
      piVar5 = (int *)*puVar1;
      *(uint *)(param_1 + 0x1f0) = (uint)local_6;
      piVar6 = piVar5 + (uint)local_6 * 0xe;
      iVar3 = FT_Stream_EnterFrame();
      if (iVar3 == 0) {
        if (piVar5 < piVar6) {
          puVar7 = (undefined2 *)((int)piVar5 + 0xe);
          do {
            *piVar5 = param_1;
            *(undefined1 *)(puVar7 + 4) = 0;
            uVar2 = Cursor20_ReadBe16OrZero();
            puVar7[-1] = uVar2;
            uVar2 = Cursor20_ReadBe16OrZero();
            *puVar7 = uVar2;
            uVar4 = Cursor20_ReadBe32OrZero();
            *(undefined4 *)(puVar7 + 5) = uVar4;
            piVar5 = piVar5 + 0xe;
            puVar7 = puVar7 + 0x1c;
          } while (piVar5 < piVar6);
        }
        FT_Stream_ExitFrame();
        local_10 = (int *)*puVar1;
        if (local_10 < piVar6) {
          piVar5 = local_10 + 6;
          do {
            iVar3 = FT_Stream_Seek();
            if (iVar3 != 0) {
              return iVar3;
            }
            iVar3 = FT_Stream_UnpackFieldsByCodes(piVar5 + -3);
            if (iVar3 != 0) {
              return iVar3;
            }
            iVar3 = FT_Stream_GetPos();
            *piVar5 = iVar3;
            local_10 = local_10 + 0xe;
            piVar5 = piVar5 + 0xe;
            iVar3 = 0;
          } while (local_10 < piVar6);
        }
      }
    }
  }
  return iVar3;
}

