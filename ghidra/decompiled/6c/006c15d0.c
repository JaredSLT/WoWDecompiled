
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall HorizonFan_RaisePairFromB8(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_30 [9];
  int local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(param_1 + 0xb8) * 4;
  local_8 = *(undefined4 *)(&DAT_00810f60 + iVar1);
  iVar1 = *(int *)(&DAT_00810f70 + iVar1);
  iVar4 = 0;
  if (_DAT_00c7d118 < DAT_00c7cf20) {
    iVar4 = 0x88;
  }
  iVar2 = 0;
  piVar3 = local_30;
  do {
    *piVar3 = iVar2 + iVar4;
    iVar2 = iVar2 + iVar1;
    piVar3 = piVar3 + 1;
  } while (iVar2 < 9);
  local_c = param_1 + 0x83c;
  HorizonFan_RaisePolyline(local_8,param_1 + 0x6c,0);
  iVar4 = 0;
  if (_DAT_00c7d11c < DAT_00c7cf24) {
    iVar4 = 8;
  }
  iVar2 = 0;
  piVar3 = local_30;
  do {
    *piVar3 = iVar4;
    iVar2 = iVar2 + iVar1;
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + iVar1 * 0x11;
  } while (iVar2 < 9);
  HorizonFan_RaisePolyline(local_8,param_1 + 0x6c,0);
  return;
}

