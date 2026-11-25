
int __fastcall FontFace_LoadBe16Array298(int param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  uint local_8;
  
  iVar3 = (**(code **)(param_1 + 0x1f8))(param_2,&local_8);
  if (iVar3 == 0) {
    *(uint *)(param_1 + 0x298) = local_8 >> 1;
    iVar3 = FT_Mem_AllocZero((uint *)(param_1 + 0x29c));
    if ((iVar3 == 0) && (iVar3 = FT_Stream_EnterFrame(), iVar3 == 0)) {
      puVar4 = *(undefined2 **)(param_1 + 0x29c);
      puVar1 = puVar4 + *(int *)(param_1 + 0x298);
      for (; puVar4 < puVar1; puVar4 = puVar4 + 1) {
        uVar2 = Cursor20_ReadBe16OrZero();
        *puVar4 = uVar2;
      }
      FT_Stream_ExitFrame();
    }
    return iVar3;
  }
  *(undefined4 *)(param_1 + 0x298) = 0;
  *(undefined4 *)(param_1 + 0x29c) = 0;
  return 0;
}

