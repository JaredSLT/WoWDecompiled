
int * malloc_Step_2(int *param_1,int param_2,int param_3,int param_4,undefined1 *param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    *param_1 = 0;
  }
  if (((param_2 != 0) && (((param_4 == 0 || (param_4 == 1)) && (-1 < param_3)))) && (param_3 < 5)) {
    if (param_5 == (undefined1 *)0x0) {
      if (param_6 == 0) {
LAB_00738891:
        if ((*(byte *)(param_2 + 0xc) & 0x20) != 0) {
          if (param_1 == (int *)0x0) {
            return (int *)0x0;
          }
          *param_1 = -6;
          return (int *)0x0;
        }
        piVar1 = _malloc(0x13cc);
        if (piVar1 == (int *)0x0) {
          if (param_1 == (int *)0x0) {
            return (int *)0x0;
          }
          *param_1 = -3;
          return (int *)0x0;
        }
        if (param_1 != (int *)0x0) {
          *param_1 = 0;
        }
        piVar1[0x4f1] = 0;
        *(undefined1 *)(piVar1 + 0x4f2) = 0;
        *piVar1 = param_2;
        piVar1[0x4e3] = 0;
        *(undefined1 *)(piVar1 + 0x4e4) = 0;
        piVar1[0x4ee] = 0;
        piVar1[0x4ef] = 0;
        piVar1[0x4f0] = 0;
        if (0 < param_6) {
          do {
            *(undefined1 *)(piVar1[0x4e3] + 4 + (int)piVar1) = *param_5;
            param_5 = param_5 + 1;
            param_6 = param_6 + -1;
            piVar1[0x4e3] = piVar1[0x4e3] + 1;
          } while (param_6 != 0);
        }
        iVar2 = BZ2_bzDecompressInit(piVar1 + 0x4e5,param_3,param_4);
        if (iVar2 != 0) {
          if (param_1 != (int *)0x0) {
            *param_1 = iVar2;
          }
          piVar1[0x4f1] = iVar2;
          Crt_FreeSbhOrHeap(piVar1);
          return (int *)0x0;
        }
        piVar1[0x4e5] = (int)(piVar1 + 1);
        piVar1[0x4e6] = piVar1[0x4e3];
        *(undefined1 *)(piVar1 + 0x4f2) = 1;
        return piVar1;
      }
    }
    else if ((-1 < param_6) && (param_6 < 0x1389)) goto LAB_00738891;
  }
  if (param_1 != (int *)0x0) {
    *param_1 = -2;
  }
  return (int *)0x0;
}

