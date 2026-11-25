
void Crt_ParseCodePageOrLocaleDefault(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_c [8];
  
  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) ||
     (iVar1 = _strcmp(param_1,(char *)&PTR_DAT_00800a80), iVar1 == 0)) {
    uVar2 = 0x1004;
  }
  else {
    iVar1 = _strcmp(param_1,(char *)&PTR_DAT_00800a7c);
    if (iVar1 != 0) goto LAB_00412cf0;
    uVar2 = 0xb;
  }
  iVar1 = (*DAT_00883b94)(DAT_00883b90,uVar2,local_c,8);
  if (iVar1 == 0) {
    return;
  }
  param_1 = local_c;
LAB_00412cf0:
  Crt_ParseSignedDecimal(param_1);
  return;
}

