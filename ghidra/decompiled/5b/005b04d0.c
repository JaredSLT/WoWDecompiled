
void __fastcall SFile_DecRefDeleteChain(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  do {
    iVar1 = param_1[2];
    puVar2 = (undefined4 *)param_1[1];
    param_1[2] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      (**(code **)*param_1)(1);
    }
    param_1 = puVar2;
  } while (puVar2 != (undefined4 *)0x0);
  return;
}

