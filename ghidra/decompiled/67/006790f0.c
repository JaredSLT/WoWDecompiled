
int __fastcall MapWeather_CountSnowLive(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = *(uint *)(param_1 + 0x8c);
  iVar4 = 0;
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    puVar1 = (uint *)(uVar2 + 0x30014);
    uVar2 = *(uint *)(uVar2 + 4);
    if (DAT_00c62970 < *puVar1) {
      iVar4 = iVar4 + 1;
    }
  }
  iVar3 = Mists_CountLive();
  return iVar3 + iVar4;
}

