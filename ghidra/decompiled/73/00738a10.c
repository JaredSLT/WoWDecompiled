
int BZ2_bzRead_refill_5000(int *param_1,int *param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    *param_1 = 0;
  }
  if (param_2 != (int *)0x0) {
    param_2[0x4f1] = 0;
    if ((param_3 != 0) && (-1 < param_4)) {
      if ((char)param_2[0x4e4] != '\0') {
        if (param_1 != (int *)0x0) {
          *param_1 = -1;
        }
        param_2[0x4f1] = -1;
        return 0;
      }
      if (param_4 == 0) {
        if (param_1 != (int *)0x0) {
          *param_1 = 0;
        }
        param_2[0x4f1] = 0;
        return 0;
      }
      param_2[0x4ea] = param_4;
      param_2[0x4e9] = param_3;
      while ((*(byte *)(*param_2 + 0xc) & 0x20) == 0) {
        if (param_2[0x4e6] == 0) {
          cVar1 = BZ2_myfeof_fgetc_ungetc();
          if (cVar1 == '\0') {
            iVar2 = Crt_fread(param_2 + 1,1,5000,*param_2);
            if ((*(byte *)(*param_2 + 0xc) & 0x20) != 0) break;
            param_2[0x4e3] = iVar2;
            param_2[0x4e6] = iVar2;
            param_2[0x4e5] = (int)(param_2 + 1);
          }
        }
        iVar2 = BZ2_bzDecompress(param_2 + 0x4e5);
        if (iVar2 != 0) {
          if (iVar2 == 4) {
            if (param_1 != (int *)0x0) {
              *param_1 = 4;
            }
            param_2[0x4f1] = 4;
            return param_4 - param_2[0x4ea];
          }
          if (param_1 != (int *)0x0) {
            *param_1 = iVar2;
          }
          param_2[0x4f1] = iVar2;
          return 0;
        }
        cVar1 = BZ2_myfeof_fgetc_ungetc();
        if (((cVar1 != '\0') && (param_2[0x4e6] == 0)) && (param_2[0x4ea] != 0)) {
          if (param_1 != (int *)0x0) {
            *param_1 = -7;
          }
          param_2[0x4f1] = -7;
          return 0;
        }
        if (param_2[0x4ea] == 0) {
          if (param_1 != (int *)0x0) {
            *param_1 = 0;
          }
          param_2[0x4f1] = 0;
          return param_4;
        }
      }
      if (param_1 != (int *)0x0) {
        *param_1 = -6;
      }
      param_2[0x4f1] = -6;
      return 0;
    }
  }
  if (param_1 != (int *)0x0) {
    *param_1 = -2;
  }
  if (param_2 != (int *)0x0) {
    param_2[0x4f1] = -2;
  }
  return 0;
}

