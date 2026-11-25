
int __thiscall Face18_LoadCountedBe16Rows(int param_1,char param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int local_8;
  
  uVar3 = Stream_ReadBe32OrErr55();
  if (((local_8 == 0) &&
      (((*(uint *)(param_1 + 0x18) = uVar3, param_2 == '\0' ||
        (local_8 = FT_Mem_AllocZero(param_1 + 0x1c), local_8 == 0)) &&
       (local_8 = FT_Mem_AllocZero(param_1 + 0x20), local_8 == 0)))) &&
     (local_8 = FT_Stream_EnterFrame(), local_8 == 0)) {
    uVar4 = 0;
    if (uVar3 != 0) {
      do {
        uVar1 = Cursor20_ReadBe16OrZero();
        *(undefined2 *)(*(int *)(param_1 + 0x20) + uVar4 * 2) = uVar1;
        if (param_2 != '\0') {
          uVar2 = Cursor20_ReadBe16OrZero();
          *(uint *)(*(int *)(param_1 + 0x1c) + uVar4 * 4) = (uint)uVar2 + *(int *)(param_1 + 8);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar3);
    }
    FT_Stream_ExitFrame();
  }
  return local_8;
}

