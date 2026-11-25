
void Expat_DoPrologWithEntityFlag(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  iVar2 = param_2;
  *(undefined1 *)(param_2 + 0x1c) = 1;
  local_c = *(undefined4 *)(param_1 + 300);
  *(undefined4 **)(param_1 + 300) = &local_14;
  local_14 = 0;
  local_10 = 0;
  iVar1 = *(int *)(param_2 + 4);
  iVar4 = *(int *)(param_2 + 8) + iVar1;
  local_8 = param_2;
  uVar3 = (*(code *)**(undefined4 **)(param_1 + 0xe4))
                    (*(undefined4 **)(param_1 + 0xe4),iVar1,iVar4,&param_2);
  Expat_DoProlog(param_1,*(undefined4 *)(param_1 + 0xe4),iVar1,iVar4,uVar3,param_2,0);
  *(undefined1 *)(iVar2 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 300) = local_c;
  return;
}

