
void __fastcall CGxDevice_HalveDimsUntilCap(undefined4 param_1,uint *param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_e8 [24];
  uint local_88;
  uint *local_8;
  
  puVar1 = (undefined4 *)thunk_CGxDevice_ReturnPtr23c();
  puVar3 = local_e8;
  for (iVar2 = 0x38; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  if (local_88 == 0) {
    SErr_SetCachedError(0x57);
  }
  else {
    while ((local_88 < *local_8 || (local_88 < *param_2))) {
      *local_8 = *local_8 >> 1;
      *param_2 = *param_2 >> 1;
      *param_3 = *param_3 + 1;
      if (*local_8 == 0) {
        *local_8 = 1;
      }
      if (*param_2 == 0) {
        *param_2 = 1;
      }
    }
  }
  return;
}

