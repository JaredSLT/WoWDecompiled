
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall EventReg_BindIfMissing_40060064_008013a8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar4 = 0x40060064;
  RefObj_EnsureVtableLine2b(0x40060064);
  iVar1 = EventReg_ObserverKeyExists(uVar4);
  if (iVar1 == 0) {
    uVar4 = _DAT_008013a8;
    uVar2 = RefObj_EnsureVtableLine2b(_DAT_008013a8);
    Registration(uVar2,uVar4);
  }
  piVar3 = (int *)RefObj_EnsureVtableLine2b();
  (**(code **)(*piVar3 + 0xc))(0x40060064,0x40060064,param_1);
  return;
}

