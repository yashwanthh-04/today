FROM openjdk:17
WORKDIR /app
COPY . .
RUN javac App.java
CMD ["java", "App"]


FROM gcc:latest
WORKDIR /app
COPY . .
RUN gcc main.c -o app
CMD ["./app"]

FROM gcc:latest
WORKDIR /app
COPY . .
RUN g++ main.cpp -o app
CMD ["./app"]


FROM nginx:latest
COPY . /usr/share/nginx/html

FROM nginx:alpine
COPY . /usr/share/nginx/html

  FROM python:3.10
WORKDIR /app
COPY . .
CMD ["python","app.py"]
