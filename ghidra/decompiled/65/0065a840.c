
void __fastcall SLog_StampLinePrefix(int param_1,int param_2)

{
  DWORD DVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  _SYSTEMTIME local_14;
  
  if (*(int *)(param_1 + 0x120) != 0) {
    DVar1 = GetTickCount();
    if (DVar1 != DAT_00c5a174) {
      DAT_00c5a174 = DVar1;
      GetLocalTime(&local_14);
      wsprintfA((LPSTR)&DAT_00c5a100,s__u__u__02u__02u__02u__03u_00866aa0,(uint)local_14.wMonth,
                (uint)local_14.wDay,(uint)local_14.wHour,(uint)local_14.wMinute,
                (uint)local_14.wSecond,(uint)local_14.wMilliseconds);
      DAT_00c5a16c = SStr_Len(&DAT_00c5a100);
    }
    uVar3 = DAT_00c5a16c;
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x114) + 0x124 + param_1);
    if (param_2 == 0) {
      for (uVar2 = DAT_00c5a16c >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = 0x20202020;
        puVar5 = puVar5 + 1;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar5 = 0x20;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      *(undefined1 *)(*(int *)(param_1 + 0x114) + DAT_00c5a16c + 0x124 + param_1) = 0;
    }
    else {
      uVar3 = DAT_00c5a16c + 1;
      puVar4 = &DAT_00c5a100;
      for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
    }
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + DAT_00c5a16c;
  }
  return;
}

