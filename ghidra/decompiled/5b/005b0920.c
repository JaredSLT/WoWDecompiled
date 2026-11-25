
undefined1 __thiscall PartialFile_Md5Matches(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_14 [4];
  
  MD5_HashReaderSpanOrZeroOut(*param_1,0,0,param_2,param_3,local_14);
  iVar3 = 4;
  piVar4 = local_14;
  piVar5 = param_1 + 4;
  do {
    if (iVar3 == 0) {
      return 1;
    }
    iVar3 = iVar3 + -1;
    iVar2 = *piVar5;
    iVar1 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar1 == iVar2);
  return 0;
}

