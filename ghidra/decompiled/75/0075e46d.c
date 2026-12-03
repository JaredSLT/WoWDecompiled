
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void movmskps_movmskps(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  uint in_XMM0_Da;
  uint in_XMM0_Db;
  uint in_XMM0_Dc;
  uint in_XMM0_Dd;
  undefined1 auStack_40 [64];
  
  auVar1._4_4_ = -(uint)((float)(in_XMM0_Db & uRam00877d54) <= fRam00877d34);
  auVar1._0_4_ = -(uint)((float)(in_XMM0_Da & _DAT_00877d50) <= _DAT_00877d30);
  auVar1._8_4_ = -(uint)((float)(in_XMM0_Dc & uRam00877d58) <= fRam00877d38);
  auVar1._12_4_ = -(uint)((float)(in_XMM0_Dd & uRam00877d5c) <= fRam00877d3c);
  iVar3 = movmskps(auStack_40,auVar1);
  if (iVar3 != 0xf) {
    auVar2._4_4_ = -(uint)((float)(in_XMM0_Db & uRam00877d54) <= fRam00877cf4);
    auVar2._0_4_ = -(uint)((float)(in_XMM0_Da & _DAT_00877d50) <= _DAT_00877cf0);
    auVar2._8_4_ = -(uint)((float)(in_XMM0_Dc & uRam00877d58) <= fRam00877cf8);
    auVar2._12_4_ = -(uint)((float)(in_XMM0_Dd & uRam00877d5c) <= fRam00877cfc);
    movmskps(iVar3,auVar2);
  }
  return;
}

