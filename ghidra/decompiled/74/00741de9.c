
undefined * crt_strerror(int param_1)

{
  int iVar1;
  void *pvVar2;
  undefined *puVar3;
  
  iVar1 = Crt_GetOrAllocPerThreadData();
  if (*(int *)(iVar1 + 0x24) == 0) {
    pvVar2 = _malloc(0x86);
    *(void **)(iVar1 + 0x24) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      puVar3 = &DAT_00cf07b4;
      goto LAB_00741e13;
    }
  }
  puVar3 = *(undefined **)(iVar1 + 0x24);
LAB_00741e13:
  iVar1 = DAT_008764f4;
  if ((-1 < param_1) && (param_1 < DAT_008764f4)) {
    iVar1 = param_1;
  }
  Crt_strcpy(puVar3,(&PTR_s_No_error_00876444)[iVar1]);
  return puVar3;
}

