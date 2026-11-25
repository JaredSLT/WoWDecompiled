
void __fastcall CharSelect_LinkM2FromC0d760(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = M2Model_HasAttachment(param_3);
  if ((((iVar1 != 0) && (-1 < param_2)) && (param_2 <= DAT_00c0d764)) &&
     (iVar1 = *(int *)(DAT_00c0d760 + param_2 * 4), iVar1 != 0)) {
    uVar2 = *(undefined4 *)(iVar1 + 8);
    uVar3 = 0;
    CSimpleModel_EnsureM2Scene(uVar2,0);
    iVar1 = M2Scene_CreateModel(uVar2,uVar3);
    if (iVar1 != 0) {
      M2Model_LinkAt1ccAndIncRef(param_1,param_3);
      M2Model_Release();
    }
  }
  return;
}

