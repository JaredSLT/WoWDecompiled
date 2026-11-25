
void __fastcall InDIt_StoreVec3s(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    puVar1 = (undefined4 *)InDIt();
    *param_1 = *puVar1;
    param_1[1] = puVar1[1];
    param_1[2] = puVar1[2];
    param_1 = param_1 + 3;
  }
  return;
}

