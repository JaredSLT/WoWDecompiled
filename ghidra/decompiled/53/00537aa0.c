
/* re-world.md: size stated next to this address */

void __thiscall NetClient_DispatchOpcode(int *param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  
  piVar2 = param_3;
  DAT_00c0d46c = DAT_00c0d46c + 1;
  CDataStore_ReadU16_WorldPacket((int)&param_3 + 2);
  uVar1 = (uint)param_3 >> 0x10;
  (**(code **)(*param_1 + 0x40))(uVar1);
  if ((code *)param_1[uVar1 + 0x1d] != (code *)0x0) {
    (*(code *)param_1[uVar1 + 0x1d])(param_2,piVar2);
    return;
  }
  (**(code **)(*piVar2 + 0x18))();
  return;
}

