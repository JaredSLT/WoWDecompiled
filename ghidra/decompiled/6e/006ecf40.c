
void __fastcall LightningObject_Bolt_Destroy(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  if (param_1[7] != 0) {
    iVar4 = 0;
    do {
      iVar1 = *(int *)(iVar4 + 0xc + param_1[8]);
      if (iVar1 != -1) {
        Bitset8_AppendIndexGrowBy40(iVar1);
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x10;
    } while (uVar3 < (uint)param_1[7]);
  }
  LightningObject_Bolt_FreeBuf();
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  SMem3_FreeField8TagK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  if (param_1[0x10] != 0) {
    Fastcall_ReleaseAndDeleteAtZero();
    param_1[0x10] = 0;
  }
  if (param_1[8] != 0) {
    SMem3_FreeLockedAlways1(param_1[8],s___AUBolt_LightningObject___00870fd0,0xfffffffe,0);
  }
  if (param_1[4] != 0) {
    SMem3_FreeLockedAlways1(param_1[4],s___K_0085007c,0xfffffffe,0);
  }
  iVar4 = *param_1;
  if (iVar4 != 0) {
    uVar3 = param_1[1];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar2 = (int *)((int)param_1 + (uVar3 - *(int *)(iVar4 + 4)));
    }
    else {
      piVar2 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar2 = iVar4;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  return;
}

