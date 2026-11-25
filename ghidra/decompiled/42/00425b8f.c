
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall EventReg_BindIfMissing_40060067_008013a4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar4 = 0x40060067;
  RefObj_EnsureVtableLine2b(0x40060067);
  iVar1 = EventReg_ObserverKeyExists(uVar4);
  if (iVar1 == 0) {
    uVar4 = _DAT_008013a4;
    uVar2 = RefObj_EnsureVtableLine2b(_DAT_008013a4);
    Registration(uVar2,uVar4);
  }
  piVar3 = (int *)RefObj_EnsureVtableLine2b();
  (**(code **)(*piVar3 + 0xc))(0x40060067,0x40060067,param_1);
  return;
}

