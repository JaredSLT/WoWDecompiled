
int __fastcall Clear203_ThenZero80Stride12_At3474(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  Clear203Stride6_Sentinel3054();
  puVar1 = (undefined4 *)(param_1 + 0x3474);
  iVar2 = 0x80;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return param_1;
}

