
int __fastcall FontFace_LoadHeaderAndBe16Pairs224(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  iVar3 = (**(code **)(param_1 + 0x1f8))(param_2,0);
  if (iVar3 != 0) {
    return 0;
  }
  iVar3 = FT_Stream_EnterFrame();
  if (iVar3 == 0) {
    uVar2 = Cursor20_ReadBe16OrZero();
    *(undefined2 *)(param_1 + 0x220) = uVar2;
    uVar2 = Cursor20_ReadBe16OrZero();
    *(undefined2 *)(param_1 + 0x222) = uVar2;
    FT_Stream_ExitFrame();
    uVar1 = *(ushort *)(param_1 + 0x222);
    iVar3 = FT_Mem_AllocZero(&local_8);
    if (iVar3 == 0) {
      iVar3 = FT_Stream_EnterFrame();
      if (iVar3 == 0) {
        *(int *)(param_1 + 0x224) = local_8;
        if (uVar1 != 0) {
          uVar4 = 0;
          do {
            uVar2 = Cursor20_ReadBe16OrZero();
            *(undefined2 *)(local_8 + uVar4 * 4) = uVar2;
            uVar2 = Cursor20_ReadBe16OrZero();
            *(undefined2 *)(local_8 + 2 + uVar4 * 4) = uVar2;
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar1);
        }
        FT_Stream_ExitFrame();
      }
    }
  }
  return iVar3;
}

