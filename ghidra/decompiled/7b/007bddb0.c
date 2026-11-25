
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall StoreTheProduct16(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)TheProduct(param_1);
  iVar2 = 8;
  do {
    *param_1 = *puVar1;
    param_1[1] = puVar1[1];
    param_1 = param_1 + 2;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

