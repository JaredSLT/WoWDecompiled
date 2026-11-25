
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall Crt_Step_6(int param_1,int param_2)

{
  undefined4 uVar1;
  uint in_EAX;
  char unaff_BH;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  bool in_OF;
  
  if (!in_OF) {
    *(char *)(in_EAX - 0x26) = *(char *)(in_EAX - 0x26) + unaff_BH;
    *(char *)(in_EAX + 0x9c0040db) = *(char *)(in_EAX + 0x9c0040db) + (char)param_1;
    return *(undefined4 *)(unaff_EBP + 8);
  }
  *(uint *)(unaff_EDI + 8 + param_1 * 4) = in_EAX | 0x8b;
  *(undefined4 *)(unaff_EDI + 4 + param_1 * 4) = *(undefined4 *)(unaff_ESI + 4 + param_1 * 4);
                    /* WARNING: Could not recover jumptable at 0x0040d957. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_2 * 4 + 0x40d960))();
  return uVar1;
}

