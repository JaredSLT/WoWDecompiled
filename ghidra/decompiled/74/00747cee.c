
undefined4 Crt_wgetdcwd(int param_1,void *param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined1 local_214 [520];
  short local_c [4];
  
  iVar3 = param_1;
  if (param_1 == 0) {
    iVar3 = (*(code *)PTR_FUN_0088247c)(0x104,local_214);
  }
  else {
    iVar1 = CRT_validdrive(param_1);
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)Crt_DosErrnoPtr();
      *puVar2 = 0xf;
      puVar2 = (undefined4 *)Crt_ErrnoPtr();
      *puVar2 = 0xd;
      return 0;
    }
    local_c[3] = 0;
    local_c[0] = (short)iVar3 + 0x40;
    local_c[1] = 0x3a;
    local_c[2] = 0x2e;
    iVar3 = (*(code *)PTR_FUN_00882490)(local_c,0x104,local_214,&param_1);
  }
  if ((iVar3 != 0) && (uVar4 = iVar3 + 1, uVar4 < 0x105)) {
    if (param_2 == (void *)0x0) {
      if ((int)uVar4 <= (int)param_3) {
        uVar4 = param_3;
      }
      pvVar5 = _malloc(uVar4 * 2);
      if (pvVar5 != (void *)0x0) {
LAB_00747db9:
        uVar6 = CRT_wcscpy(pvVar5,local_214);
        return uVar6;
      }
      puVar2 = (undefined4 *)Crt_ErrnoPtr();
      *puVar2 = 0xc;
    }
    else {
      pvVar5 = param_2;
      if ((int)uVar4 <= (int)param_3) goto LAB_00747db9;
      puVar2 = (undefined4 *)Crt_ErrnoPtr();
      *puVar2 = 0x22;
    }
  }
  return 0;
}

