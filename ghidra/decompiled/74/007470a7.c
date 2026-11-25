
void StoreThread0x6c0x70_AbnormalCxx19930520(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 8);
  *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  iVar2 = Crt_GetOrAllocPerThreadData();
  *(undefined4 *)(iVar2 + 0x6c) = *(undefined4 *)(unaff_EBP + -0x1c);
  iVar2 = Crt_GetOrAllocPerThreadData();
  *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (*(int *)(unaff_EBP + -0x2c) != 0)))) {
    iVar2 = __abnormal_termination();
    crt_DestructExceptionObject(piVar1,iVar2);
  }
  return;
}

