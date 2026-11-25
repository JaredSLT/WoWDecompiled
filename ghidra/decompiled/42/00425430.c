
void RefObj_EnsureVtableLine2b(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_00883f94;
  if (DAT_00883f94 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0xc,s_E__build_buildWoW_ENGINE_Source__00832e1c,0x2b,0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = &PTR_FUN_008013b0;
      puVar3[1] = puVar3[1] + 1;
    }
    puVar2 = DAT_00883f94;
    if ((DAT_00883f94 != (undefined4 *)0x0) &&
       (iVar1 = DAT_00883f94[1], DAT_00883f94[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      (**(code **)*puVar2)();
    }
  }
  DAT_00883f94 = puVar3;
  return;
}

