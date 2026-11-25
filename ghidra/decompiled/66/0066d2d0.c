
undefined4 IOAlignUnit_Alloc40Construct(undefined4 *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 != (int *)0x0) {
    cVar1 = (**(code **)(*param_2 + 0x10))(&local_c);
    if (cVar1 != '\0') {
      iVar2 = SMem3_AllocThenZeroIfFlag8(0x40,&PTR_FUN_0082e200,0xffffffff,0);
      if (iVar2 != 0) {
        uVar3 = IOAlignUnit_Construct(*param_1,param_1[1],param_1[2],param_1[3],*(undefined1 *)(param_1 + 4),
                             *(undefined1 *)((int)param_1 + 0x11),param_1[5],local_c,local_8,param_2
                            );
        return uVar3;
      }
    }
  }
  return 0;
}

