
int __fastcall FontFace_LoadFirstFmt1Be16Triples(int param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  ushort uVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *puVar6;
  uint local_c;
  
  iVar5 = (**(code **)(param_1 + 0x1f8))(param_2,0);
  if (iVar5 != 0) {
    return 0;
  }
  iVar5 = FT_Stream_EnterFrame();
  if (iVar5 == 0) {
    Cursor20_ReadBe16OrZero();
    uVar2 = Cursor20_ReadBe16OrZero();
    FT_Stream_ExitFrame();
    local_c = 0;
    if (uVar2 != 0) {
      do {
        iVar5 = FT_Stream_EnterFrame();
        if (iVar5 != 0) {
          return iVar5;
        }
        Cursor20_ReadBe16OrZero();
        Cursor20_ReadBe16OrZero();
        sVar3 = Cursor20_ReadBe16OrZero();
        FT_Stream_ExitFrame();
        if (sVar3 == 1) {
          iVar5 = FT_Stream_EnterFrame();
          if (iVar5 != 0) {
            return iVar5;
          }
          uVar2 = Cursor20_ReadBe16OrZero();
          FT_Stream_ExitFrame();
          iVar5 = FT_Mem_AllocZero((uint *)(param_1 + 0x2a8));
          if (iVar5 != 0) {
            return iVar5;
          }
          iVar5 = FT_Stream_EnterFrame();
          if (iVar5 != 0) {
            return iVar5;
          }
          puVar6 = *(undefined2 **)(param_1 + 0x2a8);
          puVar1 = puVar6 + (uint)uVar2 * 3;
          for (; puVar6 < puVar1; puVar6 = puVar6 + 3) {
            uVar4 = Cursor20_ReadBe16OrZero();
            *puVar6 = uVar4;
            uVar4 = Cursor20_ReadBe16OrZero();
            puVar6[1] = uVar4;
            uVar4 = Cursor20_ReadBe16OrZero();
            puVar6[2] = uVar4;
          }
          FT_Stream_ExitFrame();
          *(uint *)(param_1 + 0x2a0) = (uint)uVar2;
          *(uint *)(param_1 + 0x2a4) = local_c;
          return 0;
        }
        iVar5 = thunk_FT_Stream_Seek();
        if (iVar5 != 0) {
          return iVar5;
        }
        local_c = local_c + 1;
        iVar5 = 0;
      } while (local_c < uVar2);
    }
    *(undefined4 *)(param_1 + 0x2a4) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x2a0) = 0;
    *(undefined4 *)(param_1 + 0x2a8) = 0;
  }
  return iVar5;
}

