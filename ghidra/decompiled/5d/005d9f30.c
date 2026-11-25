
undefined4 __fastcall ItemStats_GetClass(int param_1)

{
  undefined4 *puVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = 0;
  local_14 = 0;
  puVar1 = (undefined4 *)ItemStats_GetOrQuery(*(undefined4 *)(*(int *)(param_1 + 8) + 0xc),&local_18,0,0,0);
  if (puVar1 != (undefined4 *)0x0) {
    return *puVar1;
  }
  return 0;
}

