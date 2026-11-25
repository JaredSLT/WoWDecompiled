
undefined4 __fastcall Cursor20_ReadBe16sInto20to30(int param_1)

{
  undefined2 uVar1;
  short sVar2;
  
  uVar1 = Cursor20_ReadBe16OrZero();
  *(undefined2 *)(param_1 + 0x20) = uVar1;
  sVar2 = Cursor20_ReadBe16OrZero();
  *(int *)(param_1 + 0x24) = (int)sVar2;
  sVar2 = Cursor20_ReadBe16OrZero();
  *(int *)(param_1 + 0x28) = (int)sVar2;
  sVar2 = Cursor20_ReadBe16OrZero();
  *(int *)(param_1 + 0x2c) = (int)sVar2;
  sVar2 = Cursor20_ReadBe16OrZero();
  *(int *)(param_1 + 0x30) = (int)sVar2;
  return 0;
}

