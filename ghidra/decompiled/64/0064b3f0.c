
void SStr_JenkinsHashNorm(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte local_404 [1024];
  
  bVar1 = *param_1;
  pbVar2 = local_404;
  for (uVar3 = 0; (bVar1 != 0 && (param_1 = param_1 + 1, uVar3 < 0x3ff)); uVar3 = uVar3 + 1) {
    if ((bVar1 < 0x61) || (0x7a < bVar1)) {
      if (bVar1 == 0x2f) {
        bVar1 = 0x5c;
      }
    }
    else {
      bVar1 = bVar1 - 0x20;
    }
    *pbVar2 = bVar1;
    bVar1 = *param_1;
    pbVar2 = pbVar2 + 1;
  }
  *pbVar2 = 0;
  JenkinsLookup3_HashBytes(0);
  return;
}

