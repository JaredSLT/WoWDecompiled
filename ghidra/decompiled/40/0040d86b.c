
/* WARNING: Instruction at (ram,0x0040d846) overlaps instruction at (ram,0x0040d842)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall Crt_Step_5(uint param_1,uint param_2)

{
  int in_EAX;
  undefined4 uVar1;
  char unaff_BL;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  bool in_SF;
  
  if (in_SF) {
    param_2 = 3;
    switch(param_1) {
    case 0:
switchD_0040d837_caseD_0:
      return *(undefined4 *)(unaff_EBP + 8);
    case 1:
switchD_0040d837_caseD_1:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      return *(undefined4 *)(unaff_EBP + 8);
    case 2:
switchD_0040d837_caseD_2:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      return *(undefined4 *)(unaff_EBP + 8);
    case 3:
switchD_0040d837_caseD_3:
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
      return *(undefined4 *)(unaff_EBP + 8);
    }
    param_1 = param_1 - ((uint)unaff_EDI & 3);
    switch((uint)unaff_EDI & 3) {
    case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 1:
      goto switchD_0040d85d_caseD_1;
    case 2:
      param_2 = param_1 & 3;
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      param_1 = param_1 >> 2;
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -2);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -2);
      if (7 < param_1) {
        for (; param_1 != 0; param_1 = param_1 - 1) {
          *unaff_EDI = *unaff_ESI;
          unaff_ESI = unaff_ESI + -1;
          unaff_EDI = unaff_EDI + -1;
        }
        switch(param_2) {
        case 1:
          goto switchD_0040d837_caseD_1;
        case 2:
          goto switchD_0040d837_caseD_2;
        case 3:
          goto switchD_0040d837_caseD_3;
        }
        goto switchD_0040d837_caseD_0;
      }
      break;
    case 3:
      param_2 = param_1 & 3;
      *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
      *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
      param_1 = param_1 >> 2;
      *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
      unaff_ESI = (undefined4 *)((int)unaff_ESI + -3);
      unaff_EDI = (undefined4 *)((int)unaff_EDI + -3);
      if (7 < param_1) {
        for (; param_1 != 0; param_1 = param_1 - 1) {
          *unaff_EDI = *unaff_ESI;
          unaff_ESI = unaff_ESI + -1;
          unaff_EDI = unaff_EDI + -1;
        }
        switch(param_2) {
        case 1:
          goto switchD_0040d837_caseD_1;
        case 2:
          goto switchD_0040d837_caseD_2;
        case 3:
          goto switchD_0040d837_caseD_3;
        }
        goto switchD_0040d837_caseD_0;
      }
    }
  }
  else {
    *(char *)(in_EAX + -0x3fffbf27) = *(char *)(in_EAX + -0x3fffbf27) + unaff_BL;
switchD_0040d85d_caseD_1:
    param_2 = param_2 & param_1;
    *(undefined1 *)((int)unaff_EDI + 3) = *(undefined1 *)((int)unaff_ESI + 3);
    unaff_ESI = (undefined4 *)((int)unaff_ESI + -1);
    param_1 = param_1 >> 2;
    unaff_EDI = (undefined4 *)((int)unaff_EDI + -1);
    if (7 < param_1) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
      }
                    /* WARNING: Could not recover jumptable at 0x0040d88e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(Crt_Step_6 + param_2 * 4 + 2))();
      return uVar1;
    }
  }
  switch(param_1) {
  case 7:
    unaff_EDI[7 - param_1] = unaff_ESI[7 - param_1];
  case 6:
    unaff_EDI[6 - param_1] = unaff_ESI[6 - param_1];
  case 5:
    unaff_EDI[5 - param_1] = unaff_ESI[5 - param_1];
  case 4:
    unaff_EDI[4 - param_1] = unaff_ESI[4 - param_1];
  case 3:
    unaff_EDI[3 - param_1] = unaff_ESI[3 - param_1];
  case 2:
    unaff_EDI[2 - param_1] = unaff_ESI[2 - param_1];
  case 1:
    unaff_EDI[1 - param_1] = unaff_ESI[1 - param_1];
  case 0:
                    /* WARNING: Could not recover jumptable at 0x0040d957. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(Crt_Step_6 + param_2 * 4 + 2))();
    return uVar1;
  }
}

