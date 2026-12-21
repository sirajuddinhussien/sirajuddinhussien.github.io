import { resolve } from 'node:path';

const deployOutput = resolve('dist');

export default {
  // Missing PDFs and images must remain 404s, not fall back to the homepage.
  appType: 'mpa',
  server: {
    watch: { ignored: [deployOutput, `${deployOutput}/**`] },
    fs: { deny: ['.env', '.env.*', '*.{crt,pem}', '**/.git/**', `${deployOutput}/**`] },
  },
};
