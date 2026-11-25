
void Expat_cdataSectionProcessor(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = param_4;
  uVar1 = param_3;
  Expat_ScanContentReportDefault(param_1,*(undefined4 *)(param_1 + 0x90),&param_2,param_3,param_4);
  if (param_2 != 0) {
    if (*(int *)(param_1 + 0x284) != 0) {
      *(code **)(param_1 + 0x118) = Expat_externalEntityContentProcessor;
      Expat_externalEntityContentProcessor();
      return;
    }
    *(code **)(param_1 + 0x118) = Expat_contentProcessor;
    Expat_contentProcessor(param_1,param_2,uVar1,uVar2);
  }
  return;
}

