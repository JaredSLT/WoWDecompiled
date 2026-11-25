
int __thiscall FontRec_LoadBe32QuadsAt9c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *(undefined2 *)(param_1 + 0x98) = *(undefined2 *)(param_2 + 4);
  iVar1 = FT_Mem_AllocZero((uint *)(param_1 + 0x9c));
  if ((iVar1 == 0) && (iVar1 = FT_Stream_EnterFrame(), iVar1 == 0)) {
    puVar4 = *(undefined4 **)(param_1 + 0x9c);
    puVar3 = puVar4 + (uint)*(ushort *)(param_1 + 0x98) * 4;
    for (; puVar4 < puVar3; puVar4 = puVar4 + 4) {
      uVar2 = Cursor20_ReadBe32OrZero();
      *puVar4 = uVar2;
      uVar2 = Cursor20_ReadBe32OrZero();
      puVar4[1] = uVar2;
      uVar2 = Cursor20_ReadBe32OrZero();
      puVar4[2] = uVar2;
      uVar2 = Cursor20_ReadBe32OrZero();
      puVar4[3] = uVar2;
    }
    FT_Stream_ExitFrame();
  }
  return iVar1;
}

