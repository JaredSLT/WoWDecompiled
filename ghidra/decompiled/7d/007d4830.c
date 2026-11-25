
int __fastcall FontFace_LoadLocaOffsets280(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint local_8;
  
  sVar3 = *(short *)(param_1 + 0xd2);
  iVar5 = (**(code **)(param_1 + 0x1f8))(param_2,&local_8);
  if (iVar5 != 0) {
    return 0x433;
  }
  if (sVar3 == 0) {
    *(short *)(param_1 + 0x280) = (short)(local_8 >> 1);
    iVar5 = FT_Mem_AllocZero(param_1 + 0x284);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FT_Stream_EnterFrame();
    if (iVar5 != 0) {
      return iVar5;
    }
    piVar8 = *(int **)(param_1 + 0x284);
    piVar2 = piVar8 + *(ushort *)(param_1 + 0x280);
    for (; piVar8 < piVar2; piVar8 = piVar8 + 1) {
      uVar4 = Cursor20_ReadBe16OrZero();
      *piVar8 = (uint)uVar4 << 1;
    }
  }
  else {
    *(short *)(param_1 + 0x280) = (short)(local_8 >> 2);
    iVar5 = FT_Mem_AllocZero(param_1 + 0x284);
    if (iVar5 != 0) {
      return iVar5;
    }
    iVar5 = FT_Stream_EnterFrame();
    if (iVar5 != 0) {
      return iVar5;
    }
    puVar7 = *(undefined4 **)(param_1 + 0x284);
    puVar1 = puVar7 + *(ushort *)(param_1 + 0x280);
    if (puVar7 < puVar1) {
      do {
        uVar6 = Cursor20_ReadBe32OrZero();
        *puVar7 = uVar6;
        puVar7 = puVar7 + 1;
      } while (puVar7 < puVar1);
      FT_Stream_ExitFrame();
      return 0;
    }
  }
  FT_Stream_ExitFrame();
  return 0;
}

