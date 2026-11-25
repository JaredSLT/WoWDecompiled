
undefined4 __fastcall M2Cache_GetOrCreateScene(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = M2Cache_CreateScene();
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return *(undefined4 *)(param_1 + 4);
}

