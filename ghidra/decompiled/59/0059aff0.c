
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GL_LoadExtensionProcs(void)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  code *pcVar6;
  undefined1 local_14 [4];
  uint local_10;
  int local_c;
  LPCSTR local_8;
  
  local_c = -1;
  local_10 = 0xffffffff;
  uVar3 = glGetString(0x1f02);
  Crt_sprintf_CntStrlen(uVar3,s__d__d_0085c1ec,&local_c,&local_10);
  DAT_00c0f3ec = local_c << 0x10 | local_10;
  uVar4 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  DAT_00c0f3e8 = uVar4 & 0xff;
  if (DAT_00c0f3e8 != 0) {
    DAT_00c0f3dc = wglGetProcAddress(s_glLockArraysEXT_0085c1bc);
    _DAT_00c0f3d8 = wglGetProcAddress(s_glUnlockArraysEXT_0085c1a8);
  }
  cVar1 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  if (cVar1 == '\0') {
    DAT_00c0f3e4 = 1;
  }
  else {
    glGetIntegerv(0x84e2,&DAT_00c0f3e4);
    DAT_00c0f3d4 = wglGetProcAddress(s_glActiveTextureARB_0085c180);
    DAT_00c0f3d0 = wglGetProcAddress(s_glClientActiveTextureARB_0085c164);
  }
  bVar2 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  _DAT_00c0f29c = (uint)bVar2;
  cVar1 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  if ((cVar1 == '\0') && (cVar1 = CGxDeviceOpenGl_AtoiGateThenGlExtToken(), cVar1 == '\0')) {
    DAT_00c0f298 = 0;
  }
  else {
    DAT_00c0f298 = 1;
  }
  pcVar5 = (LPCSTR)0x0;
  uVar4 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  DAT_00c0f294 = uVar4 & 0xff;
  if (DAT_00c0f294 != 0) {
    local_8 = (LPCSTR)0x0;
    glGetFloatv(0x84fd,&local_8);
    if ((float)local_8 == DAT_007ffd74) {
      DAT_00c0f294 = 0;
    }
  }
  local_8 = (char *)0x0;
  DAT_00c0f290 = 0;
  cVar1 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  if (cVar1 == '\0') {
    cVar1 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
    if (cVar1 != '\0') {
      pcVar5 = s_glCompressedTexImage2DEXT_0085c078;
      local_8 = s_glCompressedTexSubImage2DEXT_0085c058;
      goto LAB_0059b16d;
    }
  }
  else {
    pcVar5 = s_glCompressedTexImage2DARB_0085c0d0;
    local_8 = s_glCompressedTexSubImage2DARB_0085c0b0;
LAB_0059b16d:
    DAT_00c0f290 = 1;
  }
  uVar4 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  DAT_00c0f28c = uVar4 & 0xff;
  if ((DAT_00c0f290 != 0) && (DAT_00c0f28c != 0)) {
    DAT_00c0f3cc = wglGetProcAddress(pcVar5);
    DAT_00c0f3c8 = wglGetProcAddress(local_8);
  }
  if ((DAT_00c0f3cc == (PROC)0x0) || (DAT_00c0f3c8 == (PROC)0x0)) {
    DAT_00c0f290 = 0;
    DAT_00c0f28c = 0;
  }
  bVar2 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  DAT_00c0f278 = (uint)bVar2;
  bVar2 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  DAT_00c0f288 = (uint)bVar2;
  uVar4 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  DAT_00c0f2bc = uVar4 & 0xff;
  if (DAT_00c0f2bc != 0) {
    DAT_00c0f35c = wglGetProcAddress(s_glBindBufferARB_0085bfd0);
    DAT_00c0f358 = wglGetProcAddress(s_glDeleteBuffersARB_0085bfbc);
    DAT_00c0f354 = wglGetProcAddress(s_glGenBuffersARB_0085bfac);
    DAT_00c0f350 = wglGetProcAddress(s_glBufferDataARB_0085bf9c);
    DAT_00c0f34c = wglGetProcAddress(s_glBufferSubDataARB_0085bf88);
    DAT_00c0f348 = wglGetProcAddress(s_glMapBufferARB_0085bf78);
    DAT_00c0f344 = wglGetProcAddress(s_glUnmapBufferARB_0085bf64);
  }
  uVar4 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  DAT_00c0f284 = uVar4 & 0xff;
  pcVar6 = glGetIntegerv_exref;
  if (DAT_00c0f284 != 0) {
    DAT_00c0f3c4 = wglGetProcAddress(s_glDrawRangeElementsEXT_0085bf30);
    pcVar6 = glGetIntegerv_exref;
    glGetIntegerv(33000,&local_8);
    glGetIntegerv(0x80e9,local_14);
  }
  DAT_00c0f274 = 0;
  bVar2 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  DAT_00c0f2b8 = (uint)bVar2;
  uVar4 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  DAT_00c0f268 = uVar4 & 0xff;
  if (DAT_00c0f268 != 0) {
    DAT_00c0f3c0 = wglGetProcAddress(s_glCombinerInputNV_0085bee4);
    DAT_00c0f3bc = wglGetProcAddress(s_glCombinerOutputNV_0085bed0);
    DAT_00c0f3b4 = wglGetProcAddress(s_glFinalCombinerInputNV_0085beb8);
    DAT_00c0f3b0 = wglGetProcAddress(s_glCombinerParameterfvNV_0085bea0);
    DAT_00c0f3ac = wglGetProcAddress(s_glCombinerParameteriNV_0085be88);
  }
  uVar4 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  DAT_00c0f264 = uVar4 & 0xff;
  if (DAT_00c0f264 != 0) {
    DAT_00c0f3b8 = wglGetProcAddress(s_glCombinerStageParameterfvNV_0085be4c);
  }
  uVar4 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  DAT_00c0f260 = uVar4 & 0xff;
  bVar2 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  DAT_00c0f25c = (uint)bVar2;
  bVar2 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  DAT_00c0f258 = (uint)bVar2;
  uVar4 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  DAT_00c0f244 = uVar4 & 0xff;
  bVar2 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  _DAT_00c0f240 = (uint)bVar2;
  uVar4 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  DAT_00c0f2c0 = uVar4 & 0xff;
  if (DAT_00c0f2c0 != 0) {
    DAT_00c0f3a8 = wglGetProcAddress(s_glProgramStringARB_0085bda8);
    DAT_00c0f3a4 = wglGetProcAddress(s_glBindProgramARB_0085bd94);
    DAT_00c0f394 = wglGetProcAddress(s_glProgramLocalParameter4fvARB_0085bd74);
    DAT_00c0f3a0 = wglGetProcAddress(s_glDeleteProgramsARB_0085bd60);
    DAT_00c0f39c = wglGetProcAddress(s_glGenProgramsARB_0085bd4c);
    _DAT_00c0f390 = wglGetProcAddress(s_glIsProgramARB_0085bd3c);
    DAT_00c0f38c = wglGetProcAddress(s_glGetProgramivARB_0085bd28);
    (*pcVar6)(0x8872,&DAT_00c0f3e0);
  }
  uVar4 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  DAT_00c0f2c4 = uVar4 & 0xff;
  if (DAT_00c0f2c4 == 0) {
LAB_0059b447:
    if (DAT_00c0f2c0 != 0) goto LAB_0059b450;
  }
  else {
    DAT_00c0f388 = wglGetProcAddress(s_glVertexAttribPointerARB_0085bcf4);
    DAT_00c0f384 = wglGetProcAddress(s_glEnableVertexAttribArrayARB_0085bcd4);
    DAT_00c0f380 = wglGetProcAddress(s_glDisableVertexAttribArrayARB_0085bcb4);
    if (DAT_00c0f2c4 == 0) goto LAB_0059b447;
LAB_0059b450:
    DAT_00c0f3a8 = wglGetProcAddress(s_glProgramStringARB_0085bda8);
    DAT_00c0f3a4 = wglGetProcAddress(s_glBindProgramARB_0085bd94);
    DAT_00c0f398 = wglGetProcAddress(s_glProgramEnvParameter4fvARB_0085bc98);
    DAT_00c0f394 = wglGetProcAddress(s_glProgramLocalParameter4fvARB_0085bd74);
    DAT_00c0f3a0 = wglGetProcAddress(s_glDeleteProgramsARB_0085bd60);
    DAT_00c0f39c = wglGetProcAddress(s_glGenProgramsARB_0085bd4c);
    _DAT_00c0f390 = wglGetProcAddress(s_glIsProgramARB_0085bd3c);
    DAT_00c0f38c = wglGetProcAddress(s_glGetProgramivARB_0085bd28);
  }
  bVar2 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  DAT_00c0f254 = (uint)bVar2;
  _DAT_00c0f250 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  _DAT_00c0f250 = _DAT_00c0f250 & 0xff;
  bVar2 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  _DAT_00c0f24c = (uint)bVar2;
  if (DAT_00c0f254 != 0) {
    DAT_00c0f37c = wglGetProcAddress(s_glLoadProgramNV_0085bc40);
    DAT_00c0f378 = wglGetProcAddress(s_glBindProgramNV_0085bc30);
    DAT_00c0f374 = wglGetProcAddress(s_glProgramParameters4fvNV_0085bc14);
    DAT_00c0f370 = wglGetProcAddress(s_glDeleteProgramsNV_0085bc00);
    DAT_00c0f36c = wglGetProcAddress(s_glGenProgramsNV_0085bbf0);
    _DAT_00c0f368 = wglGetProcAddress(s_glIsProgramNV_0085bbe0);
    _DAT_00c0f364 = wglGetProcAddress(s_glGetProgramivNV_0085bbcc);
    DAT_00c0f360 = wglGetProcAddress(s_glVertexAttribPointerNV_0085bbb4);
  }
  if ((DAT_00c0f3ec < 0x10003) && (cVar1 = CGxDeviceOpenGl_AtoiGateThenGlExtToken(), cVar1 == '\0')) {
    DAT_00c0f2b0 = 0;
  }
  else {
    DAT_00c0f2b0 = 1;
  }
  bVar2 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  DAT_00c0f2ac = (uint)bVar2;
  cVar1 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  if ((cVar1 == '\0') && (cVar1 = CGxDeviceOpenGl_AtoiGateThenGlExtToken(), cVar1 == '\0')) {
    cVar1 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
    DAT_00c0f2b4 = 0;
    if (cVar1 != '\0') goto LAB_0059b5d1;
  }
  else {
LAB_0059b5d1:
    DAT_00c0f2b4 = 1;
  }
  if ((DAT_00c0f3ec < 0x10005) && (cVar1 = CGxDeviceOpenGl_AtoiGateThenGlExtToken(), cVar1 == '\0')) {
    DAT_00c0f2a8 = 0;
  }
  else {
    DAT_00c0f2a8 = 1;
    DAT_00c0f340 = wglGetProcAddress(s_glGenQueriesARB_0085bb10);
    DAT_00c0f33c = wglGetProcAddress(s_glDeleteQueriesARB_0085bafc);
    DAT_00c0f338 = wglGetProcAddress(s_glBeginQueryARB_0085baec);
    DAT_00c0f334 = wglGetProcAddress(s_glEndQueryARB_0085badc);
    DAT_00c0f330 = wglGetProcAddress(s_glGetQueryivARB_0085bacc);
    _DAT_00c0f32c = wglGetProcAddress(s_glGetQueryObjectivARB_0085bab4);
    DAT_00c0f328 = wglGetProcAddress(s_glGetQueryObjectuivARB_0085ba9c);
  }
  if ((DAT_00c0f3ec < 0x10004) && (cVar1 = CGxDeviceOpenGl_AtoiGateThenGlExtToken(), cVar1 == '\0')) {
    DAT_00c0f2a4 = 0;
  }
  else {
    DAT_00c0f2a4 = 1;
    DAT_00c0f324 = wglGetProcAddress(s_glPointParameterfARB_0085ba6c);
    DAT_00c0f320 = wglGetProcAddress(s_glPointParameterfvARB_0085ba54);
  }
  if (DAT_00c0f3ec < 0x20000) {
    cVar1 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
    DAT_00c0f2a0 = 0;
    if (cVar1 == '\0') goto LAB_0059b6c5;
  }
  DAT_00c0f2a0 = 1;
LAB_0059b6c5:
  uVar4 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  DAT_00c0f280 = uVar4 & 0xff;
  bVar2 = CGxDeviceOpenGl_AtoiGateThenGlExtToken();
  _DAT_00c0f27c = (uint)bVar2;
  if (DAT_00c0f280 != 0) {
    DAT_00c0f31c = wglGetProcAddress(s_glBindRenderbufferEXT_0085b9ec);
    DAT_00c0f318 = wglGetProcAddress(s_glDeleteRenderbuffersEXT_0085b9d0);
    DAT_00c0f314 = wglGetProcAddress(s_glGenRenderbuffersEXT_0085b9b8);
    DAT_00c0f310 = wglGetProcAddress(s_glRenderbufferStorageEXT_0085b99c);
    DAT_00c0f30c = wglGetProcAddress(s_glBindFramebufferEXT_0085b984);
    DAT_00c0f308 = wglGetProcAddress(s_glDeleteFramebuffersEXT_0085b96c);
    DAT_00c0f304 = wglGetProcAddress(s_glGenFramebuffersEXT_0085b954);
    DAT_00c0f300 = wglGetProcAddress(s_glCheckFramebufferStatusEXT_0085b938);
    _DAT_00c0f2fc = wglGetProcAddress(s_glFramebufferTexture1DEXT_0085b91c);
    DAT_00c0f2f8 = wglGetProcAddress(s_glFramebufferTexture2DEXT_0085b900);
    _DAT_00c0f2f4 = wglGetProcAddress(s_glFramebufferTexture3DEXT_0085b8e4);
    DAT_00c0f2f0 = wglGetProcAddress(s_glFramebufferRenderbufferEXT_0085b8c4);
  }
  return;
}

