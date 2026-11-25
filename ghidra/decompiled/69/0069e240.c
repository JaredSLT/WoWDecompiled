
void __thiscall FogRecord_CopyTwoTriples(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 4);
  param_1 = (int)param_2 - param_1;
  iVar2 = 2;
  do {
    puVar1[-1] = *param_2;
    *puVar1 = *(undefined4 *)(param_1 + (int)puVar1);
    puVar1[1] = param_2[2];
    param_2 = param_2 + 3;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

