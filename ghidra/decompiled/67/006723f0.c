
undefined4 __fastcall
Liquid_SampleTwelve(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_38 [12];
  uint local_8;
  
  puVar2 = local_38;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0x7f7fffff;
    puVar2 = puVar2 + 1;
  }
  puVar2 = param_2;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  if ((*(byte *)(param_1 + 0x90) & 1) != 0) {
    local_8 = 9999;
    WmoGroup_QueryLiquid(param_2,param_4,local_38,&local_8);
    if (1 < local_8) {
      return 1;
    }
  }
  Liquid_QueryAdtTiles(param_3,param_4,local_38);
  return 1;
}

