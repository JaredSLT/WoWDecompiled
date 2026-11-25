
void __thiscall CallVfunc0cOnEvenLinkedNodes(int *param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_2 + 0xc);
  if ((((uint)puVar1 & 1) != 0) || (puVar1 == (undefined4 *)0x0)) {
    puVar1 = (undefined4 *)0x0;
  }
  for (; (((uint)puVar1 & 1) == 0 && (puVar1 != (undefined4 *)0x0));
      puVar1 = *(undefined4 **)((int)puVar1 + *(int *)(param_2 + 4) + 4)) {
    (**(code **)(*param_1 + 0xc))(param_1,puVar1[1],*puVar1);
  }
  return;
}

