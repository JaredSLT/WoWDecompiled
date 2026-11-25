
void BZ2_bzWriteClose64_abandon(int *param_1,int *param_2,int param_3,int *param_4,int *param_5,int *param_6,
                 int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == (int *)0x0) {
    if (param_1 != (int *)0x0) {
      *param_1 = 0;
      return;
    }
  }
  else {
    if ((char)param_2[0x4e4] == '\0') {
      if (param_1 != (int *)0x0) {
        *param_1 = -1;
      }
      param_2[0x4f1] = -1;
      return;
    }
    if ((*(byte *)(*param_2 + 0xc) & 0x20) != 0) {
LAB_0073878a:
      if (param_1 != (int *)0x0) {
        *param_1 = -6;
      }
      param_2[0x4f1] = -6;
      return;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = 0;
    }
    if (param_5 != (int *)0x0) {
      *param_5 = 0;
    }
    if (param_6 != (int *)0x0) {
      *param_6 = 0;
    }
    if (param_7 != (int *)0x0) {
      *param_7 = 0;
    }
    if (param_3 == 0) {
      if (param_2[0x4f1] == 0) {
        do {
          param_2[0x4ea] = 5000;
          param_2[0x4e9] = (int)(param_2 + 1);
          iVar1 = BZ2_bzCompress_action_0_to_2(param_2 + 0x4e5,2);
          if ((iVar1 != 3) && (iVar1 != 4)) {
            if (param_1 != (int *)0x0) {
              *param_1 = iVar1;
            }
            param_2[0x4f1] = iVar1;
            return;
          }
          if (((uint)param_2[0x4ea] < 5000) &&
             ((iVar3 = 5000 - param_2[0x4ea], iVar2 = Crt_fwrite(param_2 + 1,1,iVar3,*param_2),
              iVar3 != iVar2 || ((*(byte *)(*param_2 + 0xc) & 0x20) != 0)))) goto LAB_0073878a;
        } while (iVar1 != 4);
      }
      if (((*(byte *)(*param_2 + 0xc) & 0x20) == 0) &&
         (Crt_fflush_NullOrLocked(*param_2), (*(byte *)(*param_2 + 0xc) & 0x20) != 0)) goto LAB_0073878a;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = param_2[0x4e7];
    }
    if (param_5 != (int *)0x0) {
      *param_5 = param_2[0x4e8];
    }
    if (param_6 != (int *)0x0) {
      *param_6 = param_2[0x4eb];
    }
    if (param_7 != (int *)0x0) {
      *param_7 = param_2[0x4ec];
    }
    if (param_1 != (int *)0x0) {
      *param_1 = 0;
    }
    param_2[0x4f1] = 0;
    BZ2_Step_2(param_2 + 0x4e5);
    Crt_FreeSbhOrHeap(param_2);
  }
  return;
}

