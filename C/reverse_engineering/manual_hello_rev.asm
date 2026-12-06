
./manual_hello:     file format elf64-x86-64


Disassembly of section .text:

0000000000400120 <.text>:
  400120:	48 c7 c0 01 00 00 00 	mov    rax,0x1
  400127:	48 c7 c7 01 00 00 00 	mov    rdi,0x1
  40012e:	48 8d 34 25 4f 01 40 	lea    rsi,ds:0x40014f
  400135:	00 
  400136:	48 c7 c2 0f 00 00 00 	mov    rdx,0xf
  40013d:	0f 05                	syscall
  40013f:	48 c7 c0 3c 00 00 00 	mov    rax,0x3c
  400146:	48 c7 c7 00 00 00 00 	mov    rdi,0x0
  40014d:	0f 05                	syscall
  40014f:	68 65 6c 6c 6f       	push   0x6f6c6c65
  400154:	20 57 6f             	and    BYTE PTR [rdi+0x6f],dl
  400157:	72 6c                	jb     0x4001c5
  400159:	64 2e 2e 2e 0a 00    	fs cs cs or al,BYTE PTR fs:[rax]

Disassembly of section .note.gnu.property:

0000000000401000 <.note.gnu.property>:
  401000:	04 00                	add    al,0x0
  401002:	00 00                	add    BYTE PTR [rax],al
  401004:	20 00                	and    BYTE PTR [rax],al
  401006:	00 00                	add    BYTE PTR [rax],al
  401008:	05 00 00 00 47       	add    eax,0x47000000
  40100d:	4e 55                	rex.WRX push rbp
  40100f:	00 01                	add    BYTE PTR [rcx],al
  401011:	00 01                	add    BYTE PTR [rcx],al
  401013:	c0 04 00 00          	rol    BYTE PTR [rax+rax*1],0x0
  401017:	00 01                	add    BYTE PTR [rcx],al
  401019:	00 00                	add    BYTE PTR [rax],al
  40101b:	00 00                	add    BYTE PTR [rax],al
  40101d:	00 00                	add    BYTE PTR [rax],al
  40101f:	00 02                	add    BYTE PTR [rdx],al
  401021:	00 01                	add    BYTE PTR [rcx],al
  401023:	c0 04 00 00          	rol    BYTE PTR [rax+rax*1],0x0
  401027:	00 01                	add    BYTE PTR [rcx],al
  401029:	00 00                	add    BYTE PTR [rax],al
  40102b:	00 00                	add    BYTE PTR [rax],al
  40102d:	00 00                	add    BYTE PTR [rax],al
	...
