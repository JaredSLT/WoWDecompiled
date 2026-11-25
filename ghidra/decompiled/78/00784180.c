
void __fastcall VcallList78ThenMaskField38Low5(int param_1)

{
  uint *puVar1;
  int *piVar2;
  
  puVar1 = (uint *)(param_1 + 0x38);
  if (*(int *)(param_1 + 0x38) != 0) {
    piVar2 = *(int **)(param_1 + 0x78);
    if ((((uint)piVar2 & 1) != 0) || (piVar2 == (int *)0x0)) {
      piVar2 = (int *)0x0;
    }
    for (; (((uint)piVar2 & 1) == 0 && (piVar2 != (int *)0x0));
        piVar2 = *(int **)((int)piVar2 + *(int *)(param_1 + 0x70) + 4)) {
      (**(code **)(*piVar2 + 4))(puVar1);
    }
    *puVar1 = *puVar1 & 0xffffffe0;
  }
  return;
}

