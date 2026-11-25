
int __fastcall ByteToWide_LookupTable(int param_1,undefined2 *param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  undefined2 *puVar3;
  
  if (param_4 == 0) {
    return 0;
  }
  bVar2 = *param_3;
  puVar3 = param_2;
  while (bVar2 != 0) {
    if (param_4 == 0) goto LAB_0065b8e6;
    *puVar3 = *(undefined2 *)(param_1 + (uint)bVar2 * 2);
    pbVar1 = param_3 + 1;
    puVar3 = puVar3 + 1;
    param_3 = param_3 + 1;
    param_4 = param_4 + -1;
    bVar2 = *pbVar1;
  }
  if (param_4 != 0) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
LAB_0065b8e6:
  return (int)puVar3 - (int)param_2 >> 1;
}

