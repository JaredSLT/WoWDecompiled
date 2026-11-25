
int * malloc_Step(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    *param_1 = 0;
  }
  if ((((param_2 == 0) || (param_3 < 1)) || (9 < param_3)) ||
     (((param_5 < 0 || (0xfa < param_5)) || ((param_4 < 0 || (4 < param_4)))))) {
    if (param_1 != (int *)0x0) {
      *param_1 = -2;
    }
  }
  else if ((*(byte *)(param_2 + 0xc) & 0x20) == 0) {
    piVar1 = _malloc(0x13cc);
    if (piVar1 != (int *)0x0) {
      if (param_1 != (int *)0x0) {
        *param_1 = 0;
      }
      piVar1[0x4f1] = 0;
      *(undefined1 *)(piVar1 + 0x4f2) = 0;
      piVar1[0x4e3] = 0;
      *piVar1 = param_2;
      *(undefined1 *)(piVar1 + 0x4e4) = 1;
      piVar1[0x4ee] = 0;
      piVar1[0x4ef] = 0;
      piVar1[0x4f0] = 0;
      if (param_5 == 0) {
        param_5 = 0x1e;
      }
      iVar2 = BZ2_bzCompressInit_nblock_100000(piVar1 + 0x4e5,param_3,param_4,param_5);
      if (iVar2 != 0) {
        if (param_1 != (int *)0x0) {
          *param_1 = iVar2;
        }
        piVar1[0x4f1] = iVar2;
        Crt_FreeSbhOrHeap(piVar1);
        return (int *)0x0;
      }
      piVar1[0x4e6] = 0;
      *(undefined1 *)(piVar1 + 0x4f2) = 1;
      return piVar1;
    }
    if (param_1 != (int *)0x0) {
      *param_1 = -3;
      return (int *)0x0;
    }
  }
  else if (param_1 != (int *)0x0) {
    *param_1 = -6;
    return (int *)0x0;
  }
  return (int *)0x0;
}

