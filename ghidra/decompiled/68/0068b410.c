
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void AdvancePhase_ZeroC81d60_CallButterfly2(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  _DAT_00c81d44 = DAT_00c62510 * _DAT_0080679c + _DAT_00c81d44;
  puVar4 = &DAT_00c81d60;
  for (iVar3 = 0x2000; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  _DAT_00c81180 = DAT_00c62510 * _DAT_00810374 + _DAT_00c81180;
  fVar5 = (float10)fcos((float10)_DAT_00c81d44);
  _DAT_00c83570 = (float)((float10)_DAT_00810370 * fVar5);
  fVar6 = (float10)fsin((float10)_DAT_00c81d44);
  _DAT_00c83574 = (float)((float10)_DAT_00810370 * fVar6);
  fVar7 = (float10)fcos((float10)_DAT_00c81180);
  _DAT_00c82550 = (float)fVar7;
  _DAT_00c83960 = (float)(fVar7 * (float10)_DAT_0081036c);
  fVar7 = (float10)fsin((float10)_DAT_00c81180);
  _DAT_00c83964 = (float)(fVar7 * (float10)_DAT_00810368);
  _DAT_00c82300 = _DAT_00c82550 * _DAT_00810368;
  _DAT_00c82304 = (float)(fVar7 * (float10)_DAT_00810368);
  _DAT_00c89590 = (float)(fVar5 + fVar5);
  _DAT_00c89594 = (float)(fVar6 + fVar6);
  _DAT_00c84938 = (float)(fVar5 * (float10)_DAT_00810364);
  _DAT_00c8493c = (float)((float10)_DAT_00810360 * fVar6);
  _DAT_00c89408 = (float)(fVar5 * (float10)_DAT_0080308c);
  _DAT_00c8940c = (float)(fVar6 * (float10)_DAT_0081035c);
  _DAT_00c849e0 = _DAT_00c82550 * _DAT_0081035c;
  _DAT_00c849e4 = (float)fVar7 * _DAT_0081035c;
  _DAT_00c82550 = _DAT_00c82550 * _DAT_00810358;
  _DAT_00c82554 = (float)fVar7 * _DAT_00810358;
  Butterfly_param1_fsin_DAT_007ffa24(2,0xbf800000);
  uVar1 = 0;
  do {
    uVar2 = uVar1 + 8;
    *(float *)((int)&DAT_00c81d60 + uVar1) = *(float *)((int)&DAT_00c81d60 + uVar1) * _DAT_0080a92c;
    *(float *)((int)&DAT_00c81d64 + uVar1) = *(float *)((int)&DAT_00c81d64 + uVar1) * _DAT_0080a92c;
    uVar1 = uVar2;
  } while (uVar2 < 0x8000);
  return;
}

