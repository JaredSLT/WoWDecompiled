
void RCString_InitGlobal(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  if (DAT_00883eac == (undefined4 *)0x0) {
    DAT_00883eac = (undefined4 *)
                   SMem3_AllocThenZeroIfFlag8(0x28,s_E__build_buildWoW_engine_Source__00832c34,0x20,0);
    if (DAT_00883eac != (undefined4 *)0x0) {
      DAT_00883eac[2] = 0;
      DAT_00883eac[3] = 0;
      puVar1 = DAT_00883eac + 2;
      *puVar1 = puVar1;
      DAT_00883eac[1] = 0xdddddddd;
      DAT_00883eac[3] = (uint)puVar1 | 1;
      DAT_00883eac[5] = 0;
      DAT_00883eac[6] = 0;
      DAT_00883eac[7] = 0;
      DAT_00883eac[8] = 0;
      *DAT_00883eac = &PTR_FUN_0080133c;
      DAT_00883eac[4] = 0;
      if (DAT_00883eac[1] != 0x14) {
        puVar1 = DAT_00883eac + 2;
        while ((uVar2 = DAT_00883eac[3], (uVar2 & 1) == 0 && (uVar2 != 0))) {
          iVar3 = *(int *)(DAT_00883eac[1] + uVar2);
          piVar4 = (int *)(DAT_00883eac[1] + uVar2);
          if (iVar3 != 0) {
            uVar2 = piVar4[1];
            if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
              *(int *)((int)piVar4 + (uVar2 - *(int *)(iVar3 + 4))) = iVar3;
              *(int *)(*piVar4 + 4) = piVar4[1];
              *piVar4 = 0;
              piVar4[1] = 0;
            }
            else {
              *(int *)(uVar2 & 0xfffffffe) = iVar3;
              *(int *)(*piVar4 + 4) = piVar4[1];
              *piVar4 = 0;
              piVar4[1] = 0;
            }
          }
        }
        *puVar1 = puVar1;
        DAT_00883eac[3] = (uint)puVar1 | 1;
        DAT_00883eac[1] = 0x14;
      }
      DAT_00883eac[9] = 0xffffffff;
      *DAT_00883eac = &PTR_FUN_0080132c;
      return;
    }
    DAT_00883eac = (undefined4 *)0x0;
  }
  return;
}

