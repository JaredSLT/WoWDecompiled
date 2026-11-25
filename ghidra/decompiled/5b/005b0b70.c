
void __fastcall CallVtbl8WithTenDwordsOrStoreFail3(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_2c [10];
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    piVar4 = param_1 + 2;
    piVar5 = local_2c;
    for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    cVar2 = (**(code **)(*piVar1 + 8))(local_2c,param_1[10],0,0x28);
    if (cVar2 == '\0') {
      param_1[0x4e] = 3;
      param_1[0x4f] = 1;
    }
  }
  return;
}

