
void Expat_prologProcessor(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = param_3;
  uVar1 = param_2;
  uVar3 = (*(code *)**(undefined4 **)(param_1 + 0x90))
                    (*(undefined4 **)(param_1 + 0x90),param_2,param_3,&param_2);
  Expat_DoProlog(param_1,*(undefined4 *)(param_1 + 0x90),uVar1,uVar2,uVar3,param_2,param_4);
  return;
}

